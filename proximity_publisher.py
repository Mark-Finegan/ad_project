import rclpy
from rclpy.node import Node

from ad_messages.msg import Proximity
from datetime import datetime

class ProximityPublisher(Node):
    def __init__(self, period = 0.2):
        super().__init__('ProximityPublisher')
        self.publisher_ = self.create_publisher(Proximity, 'proximity', 5)
        # Publish at a default rate of 5Hz
        self.timer = self.create_timer(period, self.publish_proximity)
        self._oscillate_bool = False
        self._start_time = datetime.now()

    # Populate message and broadcast
    def publish_proximity(self):
        msg = Proximity()
        msg.proximity = self._next_value()
        msg.header.stamp = self.get_clock().now().to_msg()
        self.publisher_.publish(msg)

    # Break proximity broadcast into 4 15 second chunks. The first 3 are
    # obvious. The last oscillates between what should be 2 states
    def _next_value(self):
        while (datetime.now() - self._start_time).total_seconds() < 15:
            return 200 # stopped

        while (datetime.now() - self._start_time).total_seconds() < 30:
            return 600 # slow

        while (datetime.now() - self._start_time).total_seconds() < 45:
            return 1000 # fast

        return self._oscillate()

    def _oscillate(self):
        self._oscillate_bool = not self._oscillate_bool
        return 805 if self._oscillate_bool else 795

if __name__ == '__main__':
    rclpy.init()

    publisher = ProximityPublisher()
    start = datetime.now()
    # Spin for 60 seconds
    while (datetime.now() - start).total_seconds() < 60:
        rclpy.spin_once(publisher)

    publisher.destroy_node()
    rclpy.shutdown()
