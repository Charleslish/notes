#include "friend_network.hpp"

void FriendNetwork::AddPerson(const std::string& name) {
  graph_.AddVertex(name);
}

void FriendNetwork::AddFriendship(const std::string& person1,
                                  const std::string& person2) {
  graph_.AddEdge(person1, person2, 0);
}
