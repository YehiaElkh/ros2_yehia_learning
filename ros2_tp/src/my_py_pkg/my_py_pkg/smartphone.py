#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from example_interfaces.msg import String

class SmartphoneNode(Node):
    def __init__(self):
        super().__init__('smartphone')
        self.subscription = self.create_subscription(
            String,
            'robot_info',
            self.callback_robot_news,
            10)
        self.get_logger().info("Smartphone node is ok")

    def callback_robot_news(self, msg):
        self.get_logger().info(f'Received: {msg.data}')
        
def main(args=None):
    rclpy.init(args=args)
    smartphone_node = SmartphoneNode()
    rclpy.spin(smartphone_node)
    smartphone_node.destroy_node()
    rclpy.shutdown()
if __name__ == '__main__':
    main()
