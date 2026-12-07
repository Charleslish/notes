#ifndef SINGLY_LINKED_LIST_HPP
#define SINGLY_LINKED_LIST_HPP

#include <stdexcept>

#include "node.hpp"
#include "sll_iterator.hpp"

template <typename T>
class SinglyLinkedList {
 public:
  using iterator = SLLIterator<T>;
  using const_iterator = SLLIterator<T, true>;

  SinglyLinkedList() = default;
  ~SinglyLinkedList();
  SinglyLinkedList(const SinglyLinkedList&) = delete;
  SinglyLinkedList& operator=(const SinglyLinkedList&) = delete;

  void PushFront(const T& value);
  unsigned int Size() const;

  iterator begin();
  iterator end();

  const_iterator begin() const;
  const_iterator end() const;

  const_iterator cbegin() const;
  const_iterator cend() const;

 private:
  Node<T>* head_ = nullptr;
  unsigned int size_ = 0;
};

// ===== Implement begin here. You may add helper functions here too. =====
template <typename T>
typename SinglyLinkedList<T>::iterator SinglyLinkedList<T>::begin() {
  return iterator(head_);
}

// ===== Implement end here. You may add helper functions here too. =====
template <typename T>
typename SinglyLinkedList<T>::iterator SinglyLinkedList<T>::end() {
  return iterator(nullptr);
}

// ===== Implement the const overload of begin here. You may add helper functions here too. =====
template <typename T>
typename SinglyLinkedList<T>::const_iterator SinglyLinkedList<T>::begin() const {
  return const_iterator(head_);
}

// ===== Implement the const overload of end here. You may add helper functions here too. =====
template <typename T>
typename SinglyLinkedList<T>::const_iterator SinglyLinkedList<T>::end() const {
  return const_iterator(nullptr);
}

// ===== Implement cbegin here. You may add helper functions here too. =====
template <typename T>
typename SinglyLinkedList<T>::const_iterator SinglyLinkedList<T>::cbegin() const {
  return begin();
}

// ===== Implement cend here. You may add helper functions here too. =====
template <typename T>
typename SinglyLinkedList<T>::const_iterator SinglyLinkedList<T>::cend() const {
  return end();
}

// ===== Provided code below: do not change it. =====
template <typename T>
SinglyLinkedList<T>::~SinglyLinkedList() {
  Node<T>* current = head_;
  while (current != nullptr) {
    Node<T>* next = current->next;
    delete current;
    current = next;
  }
}

template <typename T>
void SinglyLinkedList<T>::PushFront(const T& value) {
  Node<T>* node = new Node<T>(value);
  node->next = head_;
  head_ = node;
  ++size_;
}

template <typename T>
unsigned int SinglyLinkedList<T>::Size() const {
  return size_;
}

#endif
