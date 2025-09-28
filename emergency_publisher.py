import random
import rclpy
from rclpy.node import Node

from ad_messages.msg import EStop
from datetime import datetime
from functools import *

class EmergencyPublisher(Node):
    def __init__(self, period = 5):
        super().__init__('EmergencyPublisher')
        self.publisher_ = self.create_publisher(EStop, 'e_stop', 5)
        # Publish inactive estop every "Period" seconds. This should not be less than 5
        self.stop_timer = self.create_timer(period, self._publish_inactive)

    # Populate message and broadcast
    def publish(self, active):
        msg = EStop()
        msg.e_stop_active = active
        msg.header.stamp = self.get_clock().now().to_msg()
        self.publisher_.publish(msg)

    # Publish inactive e-stop and set the timer to activate it again. This will happen randomly between 1 and 3 seconds
    def _publish_inactive(self):
        self.publish(False)
        time_until_start = random.randint(1,3) #random number of seconds between 1 and 3
        self.start_timer = self.create_timer(time_until_start, self._publish_active)

    # Publish active e-stop and cancel the timer
    def _publish_active(self):
        self.publish(True)
        self.start_timer.cancel()

    def cancel_timers(self):
        self.stop_timer.cancel()
        self.start_timer.cancel()

if __name__ == '__main__':
    rclpy.init()
    publisher = EmergencyPublisher()
    start = datetime.now()
    # Spin for 45 seconds
    while (datetime.now() - start).total_seconds() < 45:
        rclpy.spin_once(publisher)
    # make sure we deactivate on our way out
    publisher.cancel_timers()
    publisher.publish(False)
    rclpy.spin_once(publisher)

    publisher.destroy_node()
    rclpy.shutdown()
