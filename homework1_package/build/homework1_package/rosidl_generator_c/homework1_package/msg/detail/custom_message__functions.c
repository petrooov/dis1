// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from homework1_package:msg/CustomMessage.idl
// generated code does not contain a copyright notice
#include "homework1_package/msg/detail/custom_message__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `content`
#include "rosidl_runtime_c/string_functions.h"

bool
homework1_package__msg__CustomMessage__init(homework1_package__msg__CustomMessage * msg)
{
  if (!msg) {
    return false;
  }
  // content
  if (!rosidl_runtime_c__String__init(&msg->content)) {
    homework1_package__msg__CustomMessage__fini(msg);
    return false;
  }
  // number
  // flag
  return true;
}

void
homework1_package__msg__CustomMessage__fini(homework1_package__msg__CustomMessage * msg)
{
  if (!msg) {
    return;
  }
  // content
  rosidl_runtime_c__String__fini(&msg->content);
  // number
  // flag
}

bool
homework1_package__msg__CustomMessage__are_equal(const homework1_package__msg__CustomMessage * lhs, const homework1_package__msg__CustomMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // content
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->content), &(rhs->content)))
  {
    return false;
  }
  // number
  if (lhs->number != rhs->number) {
    return false;
  }
  // flag
  if (lhs->flag != rhs->flag) {
    return false;
  }
  return true;
}

bool
homework1_package__msg__CustomMessage__copy(
  const homework1_package__msg__CustomMessage * input,
  homework1_package__msg__CustomMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // content
  if (!rosidl_runtime_c__String__copy(
      &(input->content), &(output->content)))
  {
    return false;
  }
  // number
  output->number = input->number;
  // flag
  output->flag = input->flag;
  return true;
}

homework1_package__msg__CustomMessage *
homework1_package__msg__CustomMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__msg__CustomMessage * msg = (homework1_package__msg__CustomMessage *)allocator.allocate(sizeof(homework1_package__msg__CustomMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(homework1_package__msg__CustomMessage));
  bool success = homework1_package__msg__CustomMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
homework1_package__msg__CustomMessage__destroy(homework1_package__msg__CustomMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    homework1_package__msg__CustomMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
homework1_package__msg__CustomMessage__Sequence__init(homework1_package__msg__CustomMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__msg__CustomMessage * data = NULL;

  if (size) {
    data = (homework1_package__msg__CustomMessage *)allocator.zero_allocate(size, sizeof(homework1_package__msg__CustomMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = homework1_package__msg__CustomMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        homework1_package__msg__CustomMessage__fini(&data[i - 1]);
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
homework1_package__msg__CustomMessage__Sequence__fini(homework1_package__msg__CustomMessage__Sequence * array)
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
      homework1_package__msg__CustomMessage__fini(&array->data[i]);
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

homework1_package__msg__CustomMessage__Sequence *
homework1_package__msg__CustomMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  homework1_package__msg__CustomMessage__Sequence * array = (homework1_package__msg__CustomMessage__Sequence *)allocator.allocate(sizeof(homework1_package__msg__CustomMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = homework1_package__msg__CustomMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
homework1_package__msg__CustomMessage__Sequence__destroy(homework1_package__msg__CustomMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    homework1_package__msg__CustomMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
homework1_package__msg__CustomMessage__Sequence__are_equal(const homework1_package__msg__CustomMessage__Sequence * lhs, const homework1_package__msg__CustomMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!homework1_package__msg__CustomMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
homework1_package__msg__CustomMessage__Sequence__copy(
  const homework1_package__msg__CustomMessage__Sequence * input,
  homework1_package__msg__CustomMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(homework1_package__msg__CustomMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    homework1_package__msg__CustomMessage * data =
      (homework1_package__msg__CustomMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!homework1_package__msg__CustomMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          homework1_package__msg__CustomMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!homework1_package__msg__CustomMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
