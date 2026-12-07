#ifndef TRAIN_LINE_ITERATOR_HPP
#define TRAIN_LINE_ITERATOR_HPP

#include <cstddef>
#include <iterator>

#include "station.hpp"

class TrainLineIterator {
 public:
  // ===== Implement the type aliases here. =====
  using iterator_category = std::forward_iterator_tag;
  using iterator_concept = std::forward_iterator_tag;
  using value_type = Station;
  using difference_type = std::ptrdiff_t;
  using pointer = Station*;
  using reference = Station&;

  TrainLineIterator(Station* node);

  Station& operator*() const;

  TrainLineIterator& operator++();

  bool operator!=(const TrainLineIterator& other) const;

 private:
  Station* node_ = nullptr;
};

#endif
