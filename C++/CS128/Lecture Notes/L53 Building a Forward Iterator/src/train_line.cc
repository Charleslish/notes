#include "train_line.hpp"

#include "train_line_iterator.hpp"

// ===== Implement begin here. You may add helper functions here too. =====
TrainLineIterator TrainLine::begin() {
  return TrainLineIterator(head_);
}

// ===== Implement end here. You may add helper functions here too. =====
TrainLineIterator TrainLine::end() {
  return TrainLineIterator(nullptr);
}

// ===== Provided code below: do not change it. =====
TrainLine::~TrainLine() {
  Station* current = head_;
  while (current != nullptr) {
    Station* next = current->next;
    delete current;
    current = next;
  }
}

void TrainLine::AddStation(const std::string& name,
                           double distance_from_start) {
  Station* station = new Station{name, distance_from_start, nullptr};
  if (head_ == nullptr) {
    head_ = station;
  } else {
    Station* current = head_;
    while (current->next != nullptr) {
      current = current->next;
    }
    current->next = station;
  }
  ++size_;
}

unsigned int TrainLine::Size() const { return size_; }
