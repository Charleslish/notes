#include "friend_network.hpp"

#include <stack>

void FriendNetwork::DFS(const std::string& start,
                        std::set<std::string>& visited) const {
  std::stack<std::string> to_explore;
  to_explore.push(start);
  while (!to_explore.empty()) {
    const std::string vertex = to_explore.top();
    to_explore.pop();
    if (!visited.insert(vertex).second)
      continue;
    for (const auto& neighbor : graph_.GetNeighbors(vertex))
      to_explore.push(neighbor);
  }
}

unsigned int FriendNetwork::CountGroups() const {
  std::set<std::string> visited;
  unsigned int count = 0;
  for (const auto& vertex : graph_.GetVertices()) {
    if (visited.contains(vertex))
      continue;
    DFS(vertex, visited);
    ++count;
  }
  return count;
}

unsigned int FriendNetwork::LargestGroupSize() const {
  std::set<std::string> visited;
  unsigned int largest = 0;
  for (const auto& vertex : graph_.GetVertices()) {
    if (visited.contains(vertex))
      continue;
    const auto before = visited.size();
    DFS(vertex, visited);
    const auto size = static_cast<unsigned int>(visited.size() - before);
    if (size > largest)
      largest = size;
  }
  return largest;
}
