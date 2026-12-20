#!/usr/bin/env python3

import rclpy
from rclpy.node import Node

class MyCustomNode(Node):
    def __init__(self): 
        super().__init__("node_name")

        self.counter_ = 0;

        self.get_logger().info("Le noeude est tourne maintenant : ")
        
        y = float(input("Donner le temps de lire Data: "))
        x = 1 / y
        self.create_timer(x, self.timer_callback)

    def timer_callback(self):
        self.get_logger().info(" Hello " +str(self.counter_))
        self.counter_ += 1




def main(args=None):
    rclpy.init(args=args)
    node = MyCustomNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == "__main__":
    main()
