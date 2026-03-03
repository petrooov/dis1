cmake_minimum_required(VERSION 3.10)
project(homework1_package)

find_package(ament_cmake REQUIRED)
find_package(rclpy REQUIRED)
find_package(rosidl_default_generators REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/CustomMessage.msg"
  "srv/SumInts.srv"
)

ament_export_dependencies(rosidl_default_runtime)

install(PROGRAMS
  scripts/py_custom_publisher.py
  scripts/py_custom_subscriber.py
  scripts/py_sum_server.py
  scripts/py_sum_client.py
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
