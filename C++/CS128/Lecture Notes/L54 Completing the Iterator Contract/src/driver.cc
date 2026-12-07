#include <iostream>
#include <stdexcept>

#include "singly_linked_list.hpp"

int main() {
  SinglyLinkedList<int> nums;
  nums.PushFront(30);
  nums.PushFront(20);
  nums.PushFront(10);

  std::cout << "Size: " << nums.Size() << std::endl;

  try {
    auto it = nums.begin();
    auto saved = it++;
    std::cout << "Saved value: " << *saved << std::endl;
    std::cout << "Next value: " << *it << std::endl;
  } catch (const std::logic_error& unfinished) {
    std::cout << unfinished.what() << std::endl;
  }

  return 0;
}
