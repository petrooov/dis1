// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from homework1_package:srv/SumInts.idl
// generated code does not contain a copyright notice
#include "homework1_package/srv/detail/sum_ints__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `label`
#include "rosidl_runtime_c/string_functions.h"
// Member `values`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
homework1_package__srv__SumInts_Request__init(homework1_package__srv__SumInts_Request * msg)
{
  if (!msg) {
    return false;
  }
  // label
  if (!rosidl_runtime_c__String__init(&msg->label)) {
    homework1_package__srv__SumInts_Request__fini(msg);
    return false;
  }
  // values
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->values, 0)) {
    homework1_package__srv__SumInts_Request__fini(msg);
    return false;
  }
  return true;
}

void
homework1_package__srv__SumInts_Request__fini(homework1_package__srv__SumInts_Request * msg)
{
  if (!msg) {
    return;
  }
  // label
  rosidl_runtime_c__String__fini(&msg->label);
  // values
  rosidl_runtime_c__int32__Sequence__fini(&msg->values);
}

bool
homework1_package__srv__SumInts_Request__are_equal(const homework1_package__srv__SumInts_Request * lhs, const homework1_package__srv__SumInts_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // label
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->label), &(rhs->label)))
  {
    return false;
  }
  // values
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->values), &(rhs->values)))
  {
    return false;
  }
  return true;
}

bool
homework1_package__srv__SumInts_Request__copy(
  const homework1_package__srv__SumInts_Request * input,
  homework1_package__srv__SumInts_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // label
  if (!rosidl_runtime_c__String__copy(
      &(input->label), &(output->label)))
  {
    return false;
  }
  // values
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->values), &(output->values)))
  {
    return false;
  }
  return true;
}

homework1_package__srv__SumInts_Request *
homework1_package__srv__SumInts_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Request * msg = (homework1_package__srv__SumInts_Request *)allocator.allocate(sizeof(homework1_package__srv__SumInts_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(homework1_package__srv__SumInts_Request));
  bool success = homework1_package__srv__SumInts_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
homework1_package__srv__SumInts_Request__destroy(homework1_package__srv__SumInts_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    homework1_package__srv__SumInts_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
homework1_package__srv__SumInts_Request__Sequence__init(homework1_package__srv__SumInts_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Request * data = NULL;

  if (size) {
    data = (homework1_package__srv__SumInts_Request *)allocator.zero_allocate(size, sizeof(homework1_package__srv__SumInts_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = homework1_package__srv__SumInts_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        homework1_package__srv__SumInts_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
homework1_package__srv__SumInts_Request__Sequence__fini(homework1_package__srv__SumInts_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      homework1_package__srv__SumInts_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

homework1_package__srv__SumInts_Request__Sequence *
homework1_package__srv__SumInts_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Request__Sequence * array = (homework1_package__srv__SumInts_Request__Sequence *)allocator.allocate(sizeof(homework1_package__srv__SumInts_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = homework1_package__srv__SumInts_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
homework1_package__srv__SumInts_Request__Sequence__destroy(homework1_package__srv__SumInts_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    homework1_package__srv__SumInts_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
homework1_package__srv__SumInts_Request__Sequence__are_equal(const homework1_package__srv__SumInts_Request__Sequence * lhs, const homework1_package__srv__SumInts_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!homework1_package__srv__SumInts_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
homework1_package__srv__SumInts_Request__Sequence__copy(
  const homework1_package__srv__SumInts_Request__Sequence * input,
  homework1_package__srv__SumInts_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(homework1_package__srv__SumInts_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    homework1_package__srv__SumInts_Request * data =
      (homework1_package__srv__SumInts_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!homework1_package__srv__SumInts_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          homework1_package__srv__SumInts_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!homework1_package__srv__SumInts_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
homework1_package__srv__SumInts_Response__init(homework1_package__srv__SumInts_Response * msg)
{
  if (!msg) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    homework1_package__srv__SumInts_Response__fini(msg);
    return false;
  }
  // sum
  return true;
}

void
homework1_package__srv__SumInts_Response__fini(homework1_package__srv__SumInts_Response * msg)
{
  if (!msg) {
    return;
  }
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // sum
}

bool
homework1_package__srv__SumInts_Response__are_equal(const homework1_package__srv__SumInts_Response * lhs, const homework1_package__srv__SumInts_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // sum
  if (lhs->sum != rhs->sum) {
    return false;
  }
  return true;
}

bool
homework1_package__srv__SumInts_Response__copy(
  const homework1_package__srv__SumInts_Response * input,
  homework1_package__srv__SumInts_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // sum
  output->sum = input->sum;
  return true;
}

homework1_package__srv__SumInts_Response *
homework1_package__srv__SumInts_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Response * msg = (homework1_package__srv__SumInts_Response *)allocator.allocate(sizeof(homework1_package__srv__SumInts_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(homework1_package__srv__SumInts_Response));
  bool success = homework1_package__srv__SumInts_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
homework1_package__srv__SumInts_Response__destroy(homework1_package__srv__SumInts_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    homework1_package__srv__SumInts_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
homework1_package__srv__SumInts_Response__Sequence__init(homework1_package__srv__SumInts_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Response * data = NULL;

  if (size) {
    data = (homework1_package__srv__SumInts_Response *)allocator.zero_allocate(size, sizeof(homework1_package__srv__SumInts_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = homework1_package__srv__SumInts_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        homework1_package__srv__SumInts_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
homework1_package__srv__SumInts_Response__Sequence__fini(homework1_package__srv__SumInts_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      homework1_package__srv__SumInts_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

homework1_package__srv__SumInts_Response__Sequence *
homework1_package__srv__SumInts_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Response__Sequence * array = (homework1_package__srv__SumInts_Response__Sequence *)allocator.allocate(sizeof(homework1_package__srv__SumInts_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = homework1_package__srv__SumInts_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
homework1_package__srv__SumInts_Response__Sequence__destroy(homework1_package__srv__SumInts_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    homework1_package__srv__SumInts_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
homework1_package__srv__SumInts_Response__Sequence__are_equal(const homework1_package__srv__SumInts_Response__Sequence * lhs, const homework1_package__srv__SumInts_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!homework1_package__srv__SumInts_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
homework1_package__srv__SumInts_Response__Sequence__copy(
  const homework1_package__srv__SumInts_Response__Sequence * input,
  homework1_package__srv__SumInts_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(homework1_package__srv__SumInts_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    homework1_package__srv__SumInts_Response * data =
      (homework1_package__srv__SumInts_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!homework1_package__srv__SumInts_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          homework1_package__srv__SumInts_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!homework1_package__srv__SumInts_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "homework1_package/srv/detail/sum_ints__functions.h"

bool
homework1_package__srv__SumInts_Event__init(homework1_package__srv__SumInts_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    homework1_package__srv__SumInts_Event__fini(msg);
    return false;
  }
  // request
  if (!homework1_package__srv__SumInts_Request__Sequence__init(&msg->request, 0)) {
    homework1_package__srv__SumInts_Event__fini(msg);
    return false;
  }
  // response
  if (!homework1_package__srv__SumInts_Response__Sequence__init(&msg->response, 0)) {
    homework1_package__srv__SumInts_Event__fini(msg);
    return false;
  }
  return true;
}

void
homework1_package__srv__SumInts_Event__fini(homework1_package__srv__SumInts_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  homework1_package__srv__SumInts_Request__Sequence__fini(&msg->request);
  // response
  homework1_package__srv__SumInts_Response__Sequence__fini(&msg->response);
}

bool
homework1_package__srv__SumInts_Event__are_equal(const homework1_package__srv__SumInts_Event * lhs, const homework1_package__srv__SumInts_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!homework1_package__srv__SumInts_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!homework1_package__srv__SumInts_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
homework1_package__srv__SumInts_Event__copy(
  const homework1_package__srv__SumInts_Event * input,
  homework1_package__srv__SumInts_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!homework1_package__srv__SumInts_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!homework1_package__srv__SumInts_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

homework1_package__srv__SumInts_Event *
homework1_package__srv__SumInts_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Event * msg = (homework1_package__srv__SumInts_Event *)allocator.allocate(sizeof(homework1_package__srv__SumInts_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(homework1_package__srv__SumInts_Event));
  bool success = homework1_package__srv__SumInts_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
homework1_package__srv__SumInts_Event__destroy(homework1_package__srv__SumInts_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    homework1_package__srv__SumInts_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
homework1_package__srv__SumInts_Event__Sequence__init(homework1_package__srv__SumInts_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Event * data = NULL;

  if (size) {
    data = (homework1_package__srv__SumInts_Event *)allocator.zero_allocate(size, sizeof(homework1_package__srv__SumInts_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = homework1_package__srv__SumInts_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        homework1_package__srv__SumInts_Event__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
homework1_package__srv__SumInts_Event__Sequence__fini(homework1_package__srv__SumInts_Event__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      homework1_package__srv__SumInts_Event__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

homework1_package__srv__SumInts_Event__Sequence *
homework1_package__srv__SumInts_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__srv__SumInts_Event__Sequence * array = (homework1_package__srv__SumInts_Event__Sequence *)allocator.allocate(sizeof(homework1_package__srv__SumInts_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = homework1_package__srv__SumInts_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
homework1_package__srv__SumInts_Event__Sequence__destroy(homework1_package__srv__SumInts_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    homework1_package__srv__SumInts_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
homework1_package__srv__SumInts_Event__Sequence__are_equal(const homework1_package__srv__SumInts_Event__Sequence * lhs, const homework1_package__srv__SumInts_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!homework1_package__srv__SumInts_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
homework1_package__srv__SumInts_Event__Sequence__copy(
  const homework1_package__srv__SumInts_Event__Sequence * input,
  homework1_package__srv__SumInts_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(homework1_package__srv__SumInts_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    homework1_package__srv__SumInts_Event * data =
      (homework1_package__srv__SumInts_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!homework1_package__srv__SumInts_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          homework1_package__srv__SumInts_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!homework1_package__srv__SumInts_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
