#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from homework1_package.srv import SumInts

class SumServer(Node):
    def __init__(self):
        super().__init__('sum_server')
        self.srv = self.create_service(SumInts, 'sum_ints', self.sum_callback)

    def sum_callback(self, request: SumInts.Request, response: SumInts.Response):
        total = int(sum(request.values))
        response.sum = total
        response.message = f'{request.label}: sum={total}'
        self.get_logger().info(
            f'Request label="{request.label}" values={list(request.values)} -> sum={total}'
        )
        return response

def main(args=None):
    rclpy.init(args=args)
    node = SumServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
