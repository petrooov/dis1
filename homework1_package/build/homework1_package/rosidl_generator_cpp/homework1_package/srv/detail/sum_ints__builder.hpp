// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from homework1_package:srv/SumInts.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "homework1_package/srv/sum_ints.hpp"


#ifndef HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__BUILDER_HPP_
#define HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "homework1_package/srv/detail/sum_ints__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace homework1_package
{

namespace srv
{

namespace builder
{

class Init_SumInts_Request_values
{
public:
  explicit Init_SumInts_Request_values(::homework1_package::srv::SumInts_Request & msg)
  : msg_(msg)
  {}
  ::homework1_package::srv::SumInts_Request values(::homework1_package::srv::SumInts_Request::_values_type arg)
  {
    msg_.values = std::move(arg);
    return std::move(msg_);
  }

private:
  ::homework1_package::srv::SumInts_Request msg_;
};

class Init_SumInts_Request_label
{
public:
  Init_SumInts_Request_label()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SumInts_Request_values label(::homework1_package::srv::SumInts_Request::_label_type arg)
  {
    msg_.label = std::move(arg);
    return Init_SumInts_Request_values(msg_);
  }

private:
  ::homework1_package::srv::SumInts_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::homework1_package::srv::SumInts_Request>()
{
  return homework1_package::srv::builder::Init_SumInts_Request_label();
}

}  // namespace homework1_package


namespace homework1_package
{

namespace srv
{

namespace builder
{

class Init_SumInts_Response_sum
{
public:
  explicit Init_SumInts_Response_sum(::homework1_package::srv::SumInts_Response & msg)
  : msg_(msg)
  {}
  ::homework1_package::srv::SumInts_Response sum(::homework1_package::srv::SumInts_Response::_sum_type arg)
  {
    msg_.sum = std::move(arg);
    return std::move(msg_);
  }

private:
  ::homework1_package::srv::SumInts_Response msg_;
};

class Init_SumInts_Response_message
{
public:
  Init_SumInts_Response_message()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SumInts_Response_sum message(::homework1_package::srv::SumInts_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_SumInts_Response_sum(msg_);
  }

private:
  ::homework1_package::srv::SumInts_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::homework1_package::srv::SumInts_Response>()
{
  return homework1_package::srv::builder::Init_SumInts_Response_message();
}

}  // namespace homework1_package


namespace homework1_package
{

namespace srv
{

namespace builder
{

class Init_SumInts_Event_response
{
public:
  explicit Init_SumInts_Event_response(::homework1_package::srv::SumInts_Event & msg)
  : msg_(msg)
  {}
  ::homework1_package::srv::SumInts_Event response(::homework1_package::srv::SumInts_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::homework1_package::srv::SumInts_Event msg_;
};

class Init_SumInts_Event_request
{
public:
  explicit Init_SumInts_Event_request(::homework1_package::srv::SumInts_Event & msg)
  : msg_(msg)
  {}
  Init_SumInts_Event_response request(::homework1_package::srv::SumInts_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SumInts_Event_response(msg_);
  }

private:
  ::homework1_package::srv::SumInts_Event msg_;
};

class Init_SumInts_Event_info
{
public:
  Init_SumInts_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SumInts_Event_request info(::homework1_package::srv::SumInts_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SumInts_Event_request(msg_);
  }

private:
  ::homework1_package::srv::SumInts_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::homework1_package::srv::SumInts_Event>()
{
  return homework1_package::srv::builder::Init_SumInts_Event_info();
}

}  // namespace homework1_package

#endif  // HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__BUILDER_HPP_
