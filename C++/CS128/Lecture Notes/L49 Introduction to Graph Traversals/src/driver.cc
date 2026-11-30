#include <iostream>
#include <queue>
#include <set>
#include <stack>
#include <string>

#include "graph_adj_list.hpp"
#include "rail_search_step.hpp"

int main() {
  GraphAdjList<std::string, int> cycle;
  cycle.AddVertex("DSM");
  cycle.AddVertex("CHI");
  cycle.AddVertex("CLE");
  cycle.AddVertex("DET");
  cycle.AddEdge("DSM", "CHI", 1);
  cycle.AddEdge("DSM", "DET", 1);
  cycle.AddEdge("CHI", "CLE", 1);
  cycle.AddEdge("DET", "CLE", 1);

  std::queue<std::string> queue_to_explore;
  std::set<std::string> queue_visited;
  queue_to_explore.push("DSM");
  for (unsigned int step = 1; step <= 3 && !queue_to_explore.empty(); ++step) {
    const std::string vertex =
        StepQueue(cycle, queue_to_explore, queue_visited);
    std::cout << "Queue step " << step << ": took out " << vertex << "; "
              << queue_visited.size() << " visited, " << queue_to_explore.size()
              << " in to_explore" << std::endl;
  }

  std::stack<std::string> stack_to_explore;
  std::set<std::string> stack_visited;
  stack_to_explore.push("DSM");
  for (unsigned int step = 1; step <= 3 && !stack_to_explore.empty(); ++step) {
    const std::string vertex =
        StepStack(cycle, stack_to_explore, stack_visited);
    std::cout << "Stack step " << step << ": took out " << vertex << "; "
              << stack_visited.size() << " visited, " << stack_to_explore.size()
              << " in to_explore" << std::endl;
  }

  return 0;
}
