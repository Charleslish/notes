// ===== Provided code below: do not change it. =====
#ifndef TRAIN_LINE_HPP
#define TRAIN_LINE_HPP

#include <string>

#include "station.hpp"
#include "train_line_iterator.hpp"

class TrainLine {
 public:
  TrainLine() = default;
  ~TrainLine();
  TrainLine(const TrainLine&) = delete;
  TrainLine& operator=(const TrainLine&) = delete;

  void AddStation(const std::string& name, double distance_from_start);
  unsigned int Size() const;

  TrainLineIterator begin();
  TrainLineIterator end();

 private:
  Station* head_ = nullptr;
  unsigned int size_ = 0;
};

#endif
