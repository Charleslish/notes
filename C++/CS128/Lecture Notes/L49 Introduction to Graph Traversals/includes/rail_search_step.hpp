#ifndef RAIL_SEARCH_STEP_HPP
#define RAIL_SEARCH_STEP_HPP

#include <queue>
#include <set>
#include <stack>

#include "graph_adj_list.hpp"

template <typename VertexType, typename EdgeType>
VertexType StepQueue(const GraphAdjList<VertexType, EdgeType>& graph,
                     std::queue<VertexType>& to_explore,
                     std::set<VertexType>& visited) {
  VertexType vertex = to_explore.front();
  to_explore.pop();
  if (visited.insert(vertex).second)
    for (const auto& neighbor : graph.GetNeighbors(vertex))
      to_explore.push(neighbor);
  return vertex;
}

template <typename VertexType, typename EdgeType>
VertexType StepStack(const GraphAdjList<VertexType, EdgeType>& graph,
                     std::stack<VertexType>& to_explore,
                     std::set<VertexType>& visited) {
  VertexType vertex = to_explore.top();
  to_explore.pop();
  if (visited.insert(vertex).second)
    for (const auto& neighbor : graph.GetNeighbors(vertex))
      to_explore.push(neighbor);
  return vertex;
}

#endif
