#ifndef SLL_ITERATOR_HPP
#define SLL_ITERATOR_HPP

#include <cstddef>
#include <iterator>
#include <stdexcept>
#include <type_traits>

#include "node.hpp"

template <typename T, bool IsConst = false>
class SLLIterator {
 public:
  // ===== Implement the type aliases here. =====
  using iterator_category = std::forward_iterator_tag;
  using iterator_concept = std::forward_iterator_tag;
  using value_type = T;
  using difference_type = std::ptrdiff_t;
  using pointer = std::conditional_t<IsConst, const T*, T*>;
  using reference = std::conditional_t<IsConst, const T&, T&>;

  SLLIterator() = default;
  SLLIterator(Node<T>* node);

  reference operator*() const;
  pointer operator->() const;

  SLLIterator& operator++();
  SLLIterator operator++(int);

  bool operator==(const SLLIterator& other) const;
  bool operator!=(const SLLIterator& other) const;

 private:
  Node<T>* node_ = nullptr;
};

// ===== Implement the SLLIterator constructor here. You may add helper functions here too. =====
template <typename T, bool IsConst>
SLLIterator<T, IsConst>::SLLIterator(Node<T>* node) : node_(node) {}

// ===== Implement operator* here. You may add helper functions here too. =====
template <typename T, bool IsConst>
typename SLLIterator<T, IsConst>::reference SLLIterator<T, IsConst>::operator*() const {
  return node_->data;
}

// ===== Implement operator-> here. You may add helper functions here too. =====
template <typename T, bool IsConst>
typename SLLIterator<T, IsConst>::pointer SLLIterator<T, IsConst>::operator->() const {
  return &node_->data;
}

// ===== Implement prefix operator++ here. You may add helper functions here too. =====
template <typename T, bool IsConst>
SLLIterator<T, IsConst>& SLLIterator<T, IsConst>::operator++() {
  node_ = node_->next;
  return *this;
}

// ===== Implement postfix operator++ here. You may add helper functions here too. =====
template <typename T, bool IsConst>
SLLIterator<T, IsConst> SLLIterator<T, IsConst>::operator++(int) {
  const SLLIterator previous = *this;
  ++*this;
  return previous;
}

// ===== Implement operator== here. You may add helper functions here too. =====
template <typename T, bool IsConst>
bool SLLIterator<T, IsConst>::operator==(const SLLIterator& other) const {
  return node_ == other.node_;
}

// ===== Implement operator!= here. You may add helper functions here too. =====
template <typename T, bool IsConst>
bool SLLIterator<T, IsConst>::operator!=(const SLLIterator& other) const {
  return !(*this == other);
}

#endif
