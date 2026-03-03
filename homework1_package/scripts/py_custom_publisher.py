#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from homework1_package.msg import CustomMessage

class CustomPublisher(Node):
    def __init__(self):
        super().__init__('custom_publisher')
        self.publisher_ = self.create_publisher(CustomMessage, 'custom_topic', 10)
        self.timer = self.create_timer(0.5, self.timer_callback)
        self.i = 0

    def timer_callback(self):
        msg = CustomMessage()
        msg.content = f'Hello world from ROS! i={self.i}'
        msg.number = self.i
        msg.flag = (self.i % 2 == 0)
        self.publisher_.publish(msg)
        self.get_logger().info(
            f'Publishing: content="{msg.content}", number={msg.number}, flag={msg.flag}'
        )
        self.i += 1

def main(args=None):
    rclpy.init(args=args)
    node = CustomPublisher()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
