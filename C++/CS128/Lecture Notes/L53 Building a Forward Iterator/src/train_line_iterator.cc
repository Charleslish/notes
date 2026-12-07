#include "train_line_iterator.hpp"

#include <stdexcept>

// ===== Implement the TrainLineIterator constructor here. You may add helper functions here too. =====
TrainLineIterator::TrainLineIterator(Station* node) : node_(node) {}

// ===== Implement operator* here. You may add helper functions here too. =====
Station& TrainLineIterator::operator*() const {
  return *node_;
}

// ===== Implement operator++ here. You may add helper functions here too. =====
TrainLineIterator& TrainLineIterator::operator++() {
  node_ = node_->next;
  return *this;
}

// ===== Implement operator!= here. You may add helper functions here too. =====
bool TrainLineIterator::operator!=(const TrainLineIterator& other) const {
  return node_ != other.node_;
}
