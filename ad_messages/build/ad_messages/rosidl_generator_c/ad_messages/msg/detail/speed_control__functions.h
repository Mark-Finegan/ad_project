// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/speed_control.h"


#ifndef AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__FUNCTIONS_H_
#define AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "ad_messages/msg/rosidl_generator_c__visibility_control.h"

#include "ad_messages/msg/detail/speed_control__struct.h"

/// Initialize msg/SpeedControl message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * ad_messages__msg__SpeedControl
 * )) before or use
 * ad_messages__msg__SpeedControl__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
bool
ad_messages__msg__SpeedControl__init(ad_messages__msg__SpeedControl * msg);

/// Finalize msg/SpeedControl message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
void
ad_messages__msg__SpeedControl__fini(ad_messages__msg__SpeedControl * msg);

/// Create msg/SpeedControl message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * ad_messages__msg__SpeedControl__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
ad_messages__msg__SpeedControl *
ad_messages__msg__SpeedControl__create(void);

/// Destroy msg/SpeedControl message.
/**
 * It calls
 * ad_messages__msg__SpeedControl__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
void
ad_messages__msg__SpeedControl__destroy(ad_messages__msg__SpeedControl * msg);

/// Check for msg/SpeedControl message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
bool
ad_messages__msg__SpeedControl__are_equal(const ad_messages__msg__SpeedControl * lhs, const ad_messages__msg__SpeedControl * rhs);

/// Copy a msg/SpeedControl message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
bool
ad_messages__msg__SpeedControl__copy(
  const ad_messages__msg__SpeedControl * input,
  ad_messages__msg__SpeedControl * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
const rosidl_type_hash_t *
ad_messages__msg__SpeedControl__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
const rosidl_runtime_c__type_description__TypeDescription *
ad_messages__msg__SpeedControl__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
const rosidl_runtime_c__type_description__TypeSource *
ad_messages__msg__SpeedControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
const rosidl_runtime_c__type_description__TypeSource__Sequence *
ad_messages__msg__SpeedControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/SpeedControl messages.
/**
 * It allocates the memory for the number of elements and calls
 * ad_messages__msg__SpeedControl__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
bool
ad_messages__msg__SpeedControl__Sequence__init(ad_messages__msg__SpeedControl__Sequence * array, size_t size);

/// Finalize array of msg/SpeedControl messages.
/**
 * It calls
 * ad_messages__msg__SpeedControl__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
void
ad_messages__msg__SpeedControl__Sequence__fini(ad_messages__msg__SpeedControl__Sequence * array);

/// Create array of msg/SpeedControl messages.
/**
 * It allocates the memory for the array and calls
 * ad_messages__msg__SpeedControl__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
ad_messages__msg__SpeedControl__Sequence *
ad_messages__msg__SpeedControl__Sequence__create(size_t size);

/// Destroy array of msg/SpeedControl messages.
/**
 * It calls
 * ad_messages__msg__SpeedControl__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
void
ad_messages__msg__SpeedControl__Sequence__destroy(ad_messages__msg__SpeedControl__Sequence * array);

/// Check for msg/SpeedControl message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
bool
ad_messages__msg__SpeedControl__Sequence__are_equal(const ad_messages__msg__SpeedControl__Sequence * lhs, const ad_messages__msg__SpeedControl__Sequence * rhs);

/// Copy an array of msg/SpeedControl messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_ad_messages
bool
ad_messages__msg__SpeedControl__Sequence__copy(
  const ad_messages__msg__SpeedControl__Sequence * input,
  ad_messages__msg__SpeedControl__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__FUNCTIONS_H_
