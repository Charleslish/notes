// ===== Provided code below: do not change it. =====
#ifndef STATION_HPP
#define STATION_HPP

#include <string>

struct Station {
  std::string name;
  double distance_from_start = 0.0;
  Station* next = nullptr;
};

#endif
