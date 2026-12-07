// ===== Provided code below: do not change it. =====
#ifndef NODE_HPP
#define NODE_HPP

template <typename T>
struct Node {
  T data;
  Node<T>* next = nullptr;
  Node(T data);
};

template <typename T>
Node<T>::Node(T data) : data(data) {}

#endif
