// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ad_messages:msg/Proximity.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/proximity.hpp"


#ifndef AD_MESSAGES__MSG__DETAIL__PROXIMITY__TRAITS_HPP_
#define AD_MESSAGES__MSG__DETAIL__PROXIMITY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ad_messages/msg/detail/proximity__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace ad_messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const Proximity & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: proximity
  {
    out << "proximity: ";
    rosidl_generator_traits::value_to_yaml(msg.proximity, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Proximity & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: proximity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "proximity: ";
    rosidl_generator_traits::value_to_yaml(msg.proximity, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Proximity & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace ad_messages

namespace rosidl_generator_traits
{

[[deprecated("use ad_messages::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ad_messages::msg::Proximity & msg,
  std::ostream & out, size_t indentation = 0)
{
  ad_messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ad_messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const ad_messages::msg::Proximity & msg)
{
  return ad_messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ad_messages::msg::Proximity>()
{
  return "ad_messages::msg::Proximity";
}

template<>
inline const char * name<ad_messages::msg::Proximity>()
{
  return "ad_messages/msg/Proximity";
}

template<>
struct has_fixed_size<ad_messages::msg::Proximity>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<ad_messages::msg::Proximity>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<ad_messages::msg::Proximity>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AD_MESSAGES__MSG__DETAIL__PROXIMITY__TRAITS_HPP_
