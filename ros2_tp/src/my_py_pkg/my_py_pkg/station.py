#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from example_interfaces.msg import String
class Station(Node):
    def __init__(self):
        super().__init__('station')
        self.robot_name = "Station 1"
        self.publisher_ = self.create_publisher(String, 'robot_info', 10)
        #Fonction callback every 0.5 seconds(publish_news)
        self.timer = self.create_timer(0.5, self.publish_news) 
        self.get_logger().info("Station is ok")

    #Creates a message with the counter value appended, publishes it, and prints it to the console with get_logger()’s info() function.
    def publish_news(self):
        msg = String()
        msg.data = f'Hello from station: {self.robot_name}'
        self.publisher_.publish(msg)
        #self.get_logger().info(f'Publishing:')
#Principal function that initializes the ROS2 communication, creates an instance of the Station class, and starts spinning to process incoming messages and timers.
def main(args=None):
    rclpy.init(args=args)
    station = Station()
    rclpy.spin(station)
    station.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()