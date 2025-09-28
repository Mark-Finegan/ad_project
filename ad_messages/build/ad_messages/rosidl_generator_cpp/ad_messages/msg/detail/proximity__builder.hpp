// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ad_messages:msg/Proximity.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/proximity.hpp"


#ifndef AD_MESSAGES__MSG__DETAIL__PROXIMITY__BUILDER_HPP_
#define AD_MESSAGES__MSG__DETAIL__PROXIMITY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ad_messages/msg/detail/proximity__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ad_messages
{

namespace msg
{

namespace builder
{

class Init_Proximity_proximity
{
public:
  explicit Init_Proximity_proximity(::ad_messages::msg::Proximity & msg)
  : msg_(msg)
  {}
  ::ad_messages::msg::Proximity proximity(::ad_messages::msg::Proximity::_proximity_type arg)
  {
    msg_.proximity = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ad_messages::msg::Proximity msg_;
};

class Init_Proximity_header
{
public:
  Init_Proximity_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Proximity_proximity header(::ad_messages::msg::Proximity::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Proximity_proximity(msg_);
  }

private:
  ::ad_messages::msg::Proximity msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ad_messages::msg::Proximity>()
{
  return ad_messages::msg::builder::Init_Proximity_header();
}

}  // namespace ad_messages

#endif  // AD_MESSAGES__MSG__DETAIL__PROXIMITY__BUILDER_HPP_
