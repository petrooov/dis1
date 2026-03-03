// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from homework1_package:msg/CustomMessage.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "homework1_package/msg/custom_message.h"


#ifndef HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__STRUCT_H_
#define HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'content'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/CustomMessage in the package homework1_package.
typedef struct homework1_package__msg__CustomMessage
{
  rosidl_runtime_c__String content;
  int32_t number;
  bool flag;
} homework1_package__msg__CustomMessage;

// Struct for a sequence of homework1_package__msg__CustomMessage.
typedef struct homework1_package__msg__CustomMessage__Sequence
{
  homework1_package__msg__CustomMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} homework1_package__msg__CustomMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HOMEWORK1_PACKAGE__MSG__DETAIL__CUSTOM_MESSAGE__STRUCT_H_
