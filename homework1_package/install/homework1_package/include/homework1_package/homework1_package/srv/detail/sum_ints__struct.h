// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from homework1_package:srv/SumInts.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "homework1_package/srv/sum_ints.h"


#ifndef HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__STRUCT_H_
#define HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'label'
#include "rosidl_runtime_c/string.h"
// Member 'values'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/SumInts in the package homework1_package.
typedef struct homework1_package__srv__SumInts_Request
{
  rosidl_runtime_c__String label;
  rosidl_runtime_c__int32__Sequence values;
} homework1_package__srv__SumInts_Request;

// Struct for a sequence of homework1_package__srv__SumInts_Request.
typedef struct homework1_package__srv__SumInts_Request__Sequence
{
  homework1_package__srv__SumInts_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} homework1_package__srv__SumInts_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SumInts in the package homework1_package.
typedef struct homework1_package__srv__SumInts_Response
{
  rosidl_runtime_c__String message;
  int32_t sum;
} homework1_package__srv__SumInts_Response;

// Struct for a sequence of homework1_package__srv__SumInts_Response.
typedef struct homework1_package__srv__SumInts_Response__Sequence
{
  homework1_package__srv__SumInts_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} homework1_package__srv__SumInts_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  homework1_package__srv__SumInts_Event__request__MAX_SIZE = 1
};
// response
enum
{
  homework1_package__srv__SumInts_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SumInts in the package homework1_package.
typedef struct homework1_package__srv__SumInts_Event
{
  service_msgs__msg__ServiceEventInfo info;
  homework1_package__srv__SumInts_Request__Sequence request;
  homework1_package__srv__SumInts_Response__Sequence response;
} homework1_package__srv__SumInts_Event;

// Struct for a sequence of homework1_package__srv__SumInts_Event.
typedef struct homework1_package__srv__SumInts_Event__Sequence
{
  homework1_package__srv__SumInts_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} homework1_package__srv__SumInts_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__STRUCT_H_
