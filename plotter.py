import rclpy
from rclpy.node import Node
import matplotlib.pyplot as plt

from ad_messages.msg import Proximity, EStop, SpeedControl 
from datetime import datetime

class Plotter(Node):
    def __init__(self):
        super().__init__('plotter')
        
        # Plot setup
        self._estop_x = []
        self._estop_y = []
        self._proximity_x = []
        self._proximity_y = []
        self._state_x = []
        self._state_y = []

        self._fig = plt.figure()
        self._proximity_plot = self._fig.add_subplot(3, 1, 1)
        self._estop_plot = self._fig.add_subplot(3, 1, 3)
        self._state_plot = self._fig.add_subplot(3, 1, 2)

        self._proximity_plot.set_ylabel("Distance (m)")
        self._proximity_plot.title.set_text("Proximity")

        self._estop_plot.set_xlabel("Time (s)")
        self._estop_plot.set_ylabel("Active(True/False)")
        self._estop_plot.title.set_text("E Stop Active")

        self._state_plot.set_ylabel("State (STOP, SLOW, FULLs)")
        self._state_plot.title.set_text("State")
        plt.tight_layout()
        plt.ion()
        self._plot()

        # Subscribers. State gives us both speed control state and e-stop state
        self._proximity_subscriber = self.create_subscription(Proximity, '/proximity', self.proximity_callback, 10)
        self._state_subscriber = self.create_subscription(SpeedControl, '/speed_control', self.state_callback, 10)

    def proximity_callback(self, msg):
        self._proximity_x.append(msg.header.stamp.sec)
        self._proximity_y.append(msg.proximity)
        self._plot()

    def state_callback(self, msg):
        self._estop_x.append(msg.header.stamp.sec)
        self._estop_y.append(msg.e_stop_active)

        self._state_x.append(msg.header.stamp.sec)
        self._state_y.append(msg.state)
        self._plot()

    def _plot(self):
        # Re-plot all of our plots. I understand this is very inefficient. This
        # part was quite rushed. It would have been better to just change
        # the relevant x and y data of changed values and rescale the limits.
        self._proximity_plot.plot(self._proximity_x, self._proximity_y, 'r')
        self._estop_plot.plot(self._estop_x, self._estop_y, 'g')
        self._state_plot.plot(self._state_x, self._state_y, 'b')
        self._fig.canvas.draw()
        self._fig.canvas.flush_events()
        plt.show()

if __name__ == '__main__':
    rclpy.init()
    plotter = Plotter()
    rate = plotter.create_rate(10)
    start = datetime.now()
    while (datetime.now() - start).total_seconds() < 60:
        rclpy.spin_once(plotter)
    plt.ioff()
    plotter.destroy_node()
    rclpy.shutdown()
    plt.show()
