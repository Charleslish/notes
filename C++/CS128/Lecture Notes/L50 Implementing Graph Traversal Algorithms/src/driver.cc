#include <iostream>

#include "friend_network.hpp"

int main() {
  FriendNetwork network;

  network.AddPerson("Alice");
  network.AddPerson("Bob");
  network.AddPerson("Charlie");
  network.AddPerson("Diana");
  network.AddPerson("Eve");

  network.AddFriendship("Alice", "Bob");
  network.AddFriendship("Bob", "Charlie");
  network.AddFriendship("Diana", "Eve");

  std::cout << "Friend groups: " << network.CountGroups() << std::endl;
  std::cout << "Largest group: " << network.LargestGroupSize() << std::endl;

  return 0;
}
