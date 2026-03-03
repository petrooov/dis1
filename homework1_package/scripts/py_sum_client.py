#!/usr/bin/env python3
import random
import rclpy
from rclpy.node import Node
from homework1_package.srv import SumInts

class SumClient(Node):
    def __init__(self):
        super().__init__('sum_client')
        self.cli = self.create_client(SumInts, 'sum_ints')
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('service /sum_ints not available, waiting again...')

        self.seq = 0
        self.timer = self.create_timer(2.0, self.timer_callback)

    def timer_callback(self):
        values = [random.randint(-10, 10) for _ in range(10)]
        req = SumInts.Request()
        req.label = f'seq_{self.seq}'
        req.values = values

        future = self.cli.call_async(req)
        future.add_done_callback(lambda f: self.response_callback(f, values, req.label))
        self.seq += 1

    def response_callback(self, future, values, label):
        try:
            resp = future.result()
            self.get_logger().info(f'{label}: sent={values} -> "{resp.message}", sum={resp.sum}')
        except Exception as e:
            self.get_logger().error(f'Service call failed: {e}')

def main(args=None):
    rclpy.init(args=args)
    node = SumClient()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
