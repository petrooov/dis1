#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from homework1_package.msg import CustomMessage

class CustomSubscriber(Node):
    def __init__(self):
        super().__init__('custom_subscriber')
        self.subscription = self.create_subscription(
            CustomMessage, 'custom_topic', self.listener_callback, 10
        )
        self.subscription

    def listener_callback(self, msg: CustomMessage):
        self.get_logger().info(
            f'I heard: content="{msg.content}", number={msg.number}, flag={msg.flag}'
        )

def main(args=None):
    rclpy.init(args=args)
    node = CustomSubscriber()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
