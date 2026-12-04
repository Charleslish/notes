#ifndef ENTRY_HPP
#define ENTRY_HPP

#include <optional>

template <typename VertexType, typename EdgeType>
struct Entry {
  std::optional<VertexType> parent;
  VertexType vertex{};
  EdgeType priority{};
};

template <typename VertexType, typename EdgeType>
bool operator>(const Entry<VertexType, EdgeType>& lhs,
               const Entry<VertexType, EdgeType>& rhs) {
  return lhs.priority > rhs.priority;
}

#endif
