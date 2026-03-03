// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from homework1_package:srv/SumInts.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "homework1_package/srv/sum_ints.hpp"


#ifndef HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__TRAITS_HPP_
#define HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "homework1_package/srv/detail/sum_ints__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace homework1_package
{

namespace srv
{

inline void to_flow_style_yaml(
  const SumInts_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: label
  {
    out << "label: ";
    rosidl_generator_traits::value_to_yaml(msg.label, out);
    out << ", ";
  }

  // member: values
  {
    if (msg.values.size() == 0) {
      out << "values: []";
    } else {
      out << "values: [";
      size_t pending_items = msg.values.size();
      for (auto item : msg.values) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SumInts_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: label
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "label: ";
    rosidl_generator_traits::value_to_yaml(msg.label, out);
    out << "\n";
  }

  // member: values
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.values.size() == 0) {
      out << "values: []\n";
    } else {
      out << "values:\n";
      for (auto item : msg.values) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SumInts_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace homework1_package

namespace rosidl_generator_traits
{

[[deprecated("use homework1_package::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const homework1_package::srv::SumInts_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  homework1_package::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use homework1_package::srv::to_yaml() instead")]]
inline std::string to_yaml(const homework1_package::srv::SumInts_Request & msg)
{
  return homework1_package::srv::to_yaml(msg);
}

template<>
inline const char * data_type<homework1_package::srv::SumInts_Request>()
{
  return "homework1_package::srv::SumInts_Request";
}

template<>
inline const char * name<homework1_package::srv::SumInts_Request>()
{
  return "homework1_package/srv/SumInts_Request";
}

template<>
struct has_fixed_size<homework1_package::srv::SumInts_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<homework1_package::srv::SumInts_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<homework1_package::srv::SumInts_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace homework1_package
{

namespace srv
{

inline void to_flow_style_yaml(
  const SumInts_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: sum
  {
    out << "sum: ";
    rosidl_generator_traits::value_to_yaml(msg.sum, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SumInts_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: sum
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sum: ";
    rosidl_generator_traits::value_to_yaml(msg.sum, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SumInts_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace homework1_package

namespace rosidl_generator_traits
{

[[deprecated("use homework1_package::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const homework1_package::srv::SumInts_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  homework1_package::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use homework1_package::srv::to_yaml() instead")]]
inline std::string to_yaml(const homework1_package::srv::SumInts_Response & msg)
{
  return homework1_package::srv::to_yaml(msg);
}

template<>
inline const char * data_type<homework1_package::srv::SumInts_Response>()
{
  return "homework1_package::srv::SumInts_Response";
}

template<>
inline const char * name<homework1_package::srv::SumInts_Response>()
{
  return "homework1_package/srv/SumInts_Response";
}

template<>
struct has_fixed_size<homework1_package::srv::SumInts_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<homework1_package::srv::SumInts_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<homework1_package::srv::SumInts_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace homework1_package
{

namespace srv
{

inline void to_flow_style_yaml(
  const SumInts_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SumInts_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SumInts_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace homework1_package

namespace rosidl_generator_traits
{

[[deprecated("use homework1_package::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const homework1_package::srv::SumInts_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  homework1_package::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use homework1_package::srv::to_yaml() instead")]]
inline std::string to_yaml(const homework1_package::srv::SumInts_Event & msg)
{
  return homework1_package::srv::to_yaml(msg);
}

template<>
inline const char * data_type<homework1_package::srv::SumInts_Event>()
{
  return "homework1_package::srv::SumInts_Event";
}

template<>
inline const char * name<homework1_package::srv::SumInts_Event>()
{
  return "homework1_package/srv/SumInts_Event";
}

template<>
struct has_fixed_size<homework1_package::srv::SumInts_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<homework1_package::srv::SumInts_Event>
  : std::integral_constant<bool, has_bounded_size<homework1_package::srv::SumInts_Request>::value && has_bounded_size<homework1_package::srv::SumInts_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<homework1_package::srv::SumInts_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<homework1_package::srv::SumInts>()
{
  return "homework1_package::srv::SumInts";
}

template<>
inline const char * name<homework1_package::srv::SumInts>()
{
  return "homework1_package/srv/SumInts";
}

template<>
struct has_fixed_size<homework1_package::srv::SumInts>
  : std::integral_constant<
    bool,
    has_fixed_size<homework1_package::srv::SumInts_Request>::value &&
    has_fixed_size<homework1_package::srv::SumInts_Response>::value
  >
{
};

template<>
struct has_bounded_size<homework1_package::srv::SumInts>
  : std::integral_constant<
    bool,
    has_bounded_size<homework1_package::srv::SumInts_Request>::value &&
    has_bounded_size<homework1_package::srv::SumInts_Response>::value
  >
{
};

template<>
struct is_service<homework1_package::srv::SumInts>
  : std::true_type
{
};

template<>
struct is_service_request<homework1_package::srv::SumInts_Request>
  : std::true_type
{
};

template<>
struct is_service_response<homework1_package::srv::SumInts_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // HOMEWORK1_PACKAGE__SRV__DETAIL__SUM_INTS__TRAITS_HPP_
