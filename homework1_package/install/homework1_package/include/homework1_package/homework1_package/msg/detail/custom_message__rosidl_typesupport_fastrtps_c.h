// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from homework1_package:msg/CustomMessage.idl
// generated code does not contain a copyright notice
#ifndef HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "homework1_package/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "homework1_package/msg/detail/custom_message__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
bool cdr_serialize_homework1_package__msg__CustomMessage(
  const homework1_package__msg__CustomMessage * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
bool cdr_deserialize_homework1_package__msg__CustomMessage(
  eprosima::fastcdr::Cdr &,
  homework1_package__msg__CustomMessage * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
size_t get_serialized_size_homework1_package__msg__CustomMessage(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
size_t max_serialized_size_homework1_package__msg__CustomMessage(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
bool cdr_serialize_key_homework1_package__msg__CustomMessage(
  const homework1_package__msg__CustomMessage * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
size_t get_serialized_size_key_homework1_package__msg__CustomMessage(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
size_t max_serialized_size_key_homework1_package__msg__CustomMessage(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_homework1_package
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, homework1_package, msg, CustomMessage)();

#ifdef __cplusplus
}
#endif

#endif  // HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
