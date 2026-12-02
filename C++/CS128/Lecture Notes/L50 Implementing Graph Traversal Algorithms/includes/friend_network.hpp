#ifndef FRIEND_NETWORK_HPP
#define FRIEND_NETWORK_HPP

#include <set>
#include <string>

#include "graph_adj_list.hpp"

class FriendNetwork {
 public:
  FriendNetwork() = default;

  void AddPerson(const std::string& name);
  void AddFriendship(const std::string& person1, const std::string& person2);

  unsigned int CountGroups() const;
  unsigned int LargestGroupSize() const;

 private:
  GraphAdjList<std::string, int> graph_;

  void DFS(const std::string& start, std::set<std::string>& visited) const;
};

#endif
