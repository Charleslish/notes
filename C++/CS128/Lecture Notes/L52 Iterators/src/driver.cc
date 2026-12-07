#include <forward_list>
#include <iostream>

#include "monotonicity.hpp"
#include "pattern_hunter.hpp"

int main() {
  const std::forward_list<int> kReadings = {1, 5, 2, 4, 6, 6};

  std::cout << "Readings:";
  for (int reading : kReadings) {
    std::cout << " " << reading;
  }
  std::cout << std::endl;

  auto peak = FindPeak(kReadings.begin(), kReadings.end());
  if (peak != kReadings.end()) {
    std::cout << "First peak: " << *peak << std::endl;
  } else {
    std::cout << "First peak: none" << std::endl;
  }

  auto valley = FindValley(kReadings.begin(), kReadings.end());
  if (valley != kReadings.end()) {
    std::cout << "First valley: " << *valley << std::endl;
  } else {
    std::cout << "First valley: none" << std::endl;
  }

  auto triple = FirstAscendingTriple(kReadings.begin(), kReadings.end());
  if (triple != kReadings.end()) {
    std::cout << "First ascending triple starts at: " << *triple << std::endl;
  } else {
    std::cout << "First ascending triple: none" << std::endl;
  }

  auto run = LongestRun(kReadings.begin(), kReadings.end());
  std::cout << "Longest run:";
  for (auto it = run.first; it != run.second; ++it) {
    std::cout << " " << *it;
  }
  std::cout << std::endl;

  const std::forward_list<int> kRising = {2, 4, 6};
  if (IsMonotonic(kRising.begin(), kRising.end()) == Monotonicity::Increasing) {
    std::cout << "2 4 6 is increasing" << std::endl;
  } else {
    std::cout << "2 4 6 is not increasing" << std::endl;
  }
  return 0;
}
