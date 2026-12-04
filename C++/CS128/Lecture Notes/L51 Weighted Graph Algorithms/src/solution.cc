#include "gps_navigator.hpp"

#include <functional>
#include <optional>
#include <queue>
#include <set>

#include "entry.hpp"

void GPSNavigator::Dijkstra(
    const std::string& start,
    std::map<std::string, int>& distances,
    std::map<std::string, std::string>& parents) const {
  using Candidate = Entry<std::string, int>;
  std::priority_queue<Candidate, std::vector<Candidate>,
                      std::greater<Candidate>> to_explore;
  std::set<std::string> visited;
  to_explore.push({std::nullopt, start, 0});
  while (!to_explore.empty()) {
    const Candidate entry = to_explore.top();
    to_explore.pop();
    if (!visited.insert(entry.vertex).second)
      continue;
    distances[entry.vertex] = entry.priority;
    if (entry.parent.has_value())
      parents[entry.vertex] = entry.parent.value();
    for (const auto& neighbor : graph_.GetNeighbors(entry.vertex))
      to_explore.push({entry.vertex, neighbor,
                       entry.priority + graph_.GetEdge(entry.vertex, neighbor)});
  }
}

int GPSNavigator::FastestTime(const std::string& from,
                              const std::string& to) const {
  if (!graph_.VertexExists(from) || !graph_.VertexExists(to))
    return -1;
  std::map<std::string, int> distances;
  std::map<std::string, std::string> parents;
  Dijkstra(from, distances, parents);
  const auto result = distances.find(to);
  return result == distances.end() ? -1 : result->second;
}

std::vector<std::string> GPSNavigator::FastestRoute(
    const std::string& from,
    const std::string& to) const {
  if (!graph_.VertexExists(from) || !graph_.VertexExists(to))
    return {};
  std::map<std::string, int> distances;
  std::map<std::string, std::string> parents;
  Dijkstra(from, distances, parents);
  if (!distances.contains(to))
    return {};
  std::vector<std::string> backward;
  for (std::string vertex = to; vertex != from; vertex = parents.at(vertex))
    backward.push_back(vertex);
  backward.push_back(from);
  return std::vector<std::string>(backward.rbegin(), backward.rend());
}
