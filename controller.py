import rclpy
from rclpy.node import Node
from enum import Enum, unique

from ad_messages.msg import Proximity, EStop, SpeedControl 
from datetime import datetime

# Very simple histeresis. Don't allow state change within a specified number
# of seconds
class HisteresisController:
    def __init__(self, min_time_s):
        self._last_change_time = datetime.min
        self._min_time_s = min_time_s

    # Returns the new state if the minimum time has passed, otherwise returns the current state
    def NextValue(self, current_state, new_state):
        current_time = datetime.now()
        if (current_time - self._last_change_time).total_seconds() > self._min_time_s and current_state != new_state:
            self._last_change_time = current_time
            return new_state
        return current_state

class Controller(Node):

    def __init__(self):
        super().__init__('controller')
        
        # State mapping dictionary
        self.control_dict = {400: SpeedControl.STOP, 800: SpeedControl.SLOW, float('inf'): SpeedControl.FULL_SPEED}

        # Default to stopped
        self._state = SpeedControl.STOP
        self._desired_state = self._state
        self._e_stop_active = False
        # Don't allow changes faster than 0.5Hz
        self._histeresis_controller = HisteresisController(2)

        # Subscribers and publishers
        self._proximity_subscriber = self.create_subscription(Proximity, '/proximity', self.proximity_callback, 10)
        self._estop_subscriber = self.create_subscription(EStop, '/e_stop', self.estop_callback, 10)
        self._control_publisher = self.create_publisher(SpeedControl, '/speed_control', 10)

    # Set desired state and run simulation
    def proximity_callback(self, msg):
        self._desired_state = self._proximity_to_speed_control(msg.proximity)
        self._run_simulation()

    # Set E-Stop state and run simulation
    def estop_callback(self, msg):
        self._e_stop_active = msg.e_stop_active
        self._run_simulation()

    # Convert proximity to speed control state. This works because dictionaries
    # are sorted by key
    def _proximity_to_speed_control(self, input) -> int:
        if input < 0:
            return SpeedControl.STOP #error condition should never happen
        for _, (limit, control) in enumerate(self.control_dict.items()):
            if input < limit:
                return self._histeresis_controller.NextValue(self._desired_state, control)
    
    # Determine actual state from desired state and e-stop state and publish results
    def _run_simulation(self):
        msg = SpeedControl()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.e_stop_active = self._e_stop_active
        msg.state = SpeedControl.STOP if self._e_stop_active else self._desired_state
        self._control_publisher.publish(msg)

if __name__ == '__main__':
    rclpy.init()
    controller = Controller()
    rate = controller.create_rate(10)
    start = datetime.now()
    # spin for 60 seconds
    while (datetime.now() - start).total_seconds() < 60:
        rclpy.spin_once(controller)

    controller.destroy_node()
    rclpy.shutdown()
