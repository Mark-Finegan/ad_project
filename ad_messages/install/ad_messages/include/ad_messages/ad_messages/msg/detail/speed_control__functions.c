// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice
#include "ad_messages/msg/detail/speed_control__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
ad_messages__msg__SpeedControl__init(ad_messages__msg__SpeedControl * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    ad_messages__msg__SpeedControl__fini(msg);
    return false;
  }
  // state
  // e_stop_active
  return true;
}

void
ad_messages__msg__SpeedControl__fini(ad_messages__msg__SpeedControl * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // state
  // e_stop_active
}

bool
ad_messages__msg__SpeedControl__are_equal(const ad_messages__msg__SpeedControl * lhs, const ad_messages__msg__SpeedControl * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // state
  if (lhs->state != rhs->state) {
    return false;
  }
  // e_stop_active
  if (lhs->e_stop_active != rhs->e_stop_active) {
    return false;
  }
  return true;
}

bool
ad_messages__msg__SpeedControl__copy(
  const ad_messages__msg__SpeedControl * input,
  ad_messages__msg__SpeedControl * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // state
  output->state = input->state;
  // e_stop_active
  output->e_stop_active = input->e_stop_active;
  return true;
}

ad_messages__msg__SpeedControl *
ad_messages__msg__SpeedControl__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ad_messages__msg__SpeedControl * msg = (ad_messages__msg__SpeedControl *)allocator.allocate(sizeof(ad_messages__msg__SpeedControl), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ad_messages__msg__SpeedControl));
  bool success = ad_messages__msg__SpeedControl__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ad_messages__msg__SpeedControl__destroy(ad_messages__msg__SpeedControl * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ad_messages__msg__SpeedControl__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ad_messages__msg__SpeedControl__Sequence__init(ad_messages__msg__SpeedControl__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ad_messages__msg__SpeedControl * data = NULL;

  if (size) {
    data = (ad_messages__msg__SpeedControl *)allocator.zero_allocate(size, sizeof(ad_messages__msg__SpeedControl), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ad_messages__msg__SpeedControl__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ad_messages__msg__SpeedControl__fini(&data[i - 1]);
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
ad_messages__msg__SpeedControl__Sequence__fini(ad_messages__msg__SpeedControl__Sequence * array)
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
      ad_messages__msg__SpeedControl__fini(&array->data[i]);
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

ad_messages__msg__SpeedControl__Sequence *
ad_messages__msg__SpeedControl__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ad_messages__msg__SpeedControl__Sequence * array = (ad_messages__msg__SpeedControl__Sequence *)allocator.allocate(sizeof(ad_messages__msg__SpeedControl__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ad_messages__msg__SpeedControl__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ad_messages__msg__SpeedControl__Sequence__destroy(ad_messages__msg__SpeedControl__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ad_messages__msg__SpeedControl__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ad_messages__msg__SpeedControl__Sequence__are_equal(const ad_messages__msg__SpeedControl__Sequence * lhs, const ad_messages__msg__SpeedControl__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ad_messages__msg__SpeedControl__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ad_messages__msg__SpeedControl__Sequence__copy(
  const ad_messages__msg__SpeedControl__Sequence * input,
  ad_messages__msg__SpeedControl__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(ad_messages__msg__SpeedControl);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ad_messages__msg__SpeedControl * data =
      (ad_messages__msg__SpeedControl *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ad_messages__msg__SpeedControl__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ad_messages__msg__SpeedControl__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ad_messages__msg__SpeedControl__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
