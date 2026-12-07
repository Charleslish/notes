#ifndef PATTERN_HUNTER_HPP
#define PATTERN_HUNTER_HPP

#include <utility>

#include "monotonicity.hpp"

// ===== Implement FindPeak here. You may add helper functions here too. =====
template <typename Iterator>
Iterator FindPeak(Iterator begin, Iterator end) {
  if (begin == end)
    return end;
  Iterator middle = begin;
  if (++middle == end)
    return end;
  Iterator right = middle;
  while (++right != end) {
    if (*begin < *middle && *right < *middle)
      return middle;
    begin = middle;
    middle = right;
  }
  return end;
}

// ===== Implement FindValley here. You may add helper functions here too. =====
template <typename Iterator>
Iterator FindValley(Iterator begin, Iterator end) {
  if (begin == end)
    return end;
  Iterator middle = begin;
  if (++middle == end)
    return end;
  Iterator right = middle;
  while (++right != end) {
    if (*middle < *begin && *middle < *right)
      return middle;
    begin = middle;
    middle = right;
  }
  return end;
}

// ===== Implement FirstAscendingTriple here. You may add helper functions here too. =====
template <typename Iterator>
Iterator FirstAscendingTriple(Iterator begin, Iterator end) {
  if (begin == end)
    return end;
  Iterator middle = begin;
  if (++middle == end)
    return end;
  Iterator right = middle;
  while (++right != end) {
    if (*begin < *middle && *middle < *right)
      return begin;
    begin = middle;
    middle = right;
  }
  return end;
}

// ===== Implement IsMonotonic here. You may add helper functions here too. =====
template <typename Iterator>
Monotonicity IsMonotonic(Iterator begin, Iterator end) {
  if (begin == end)
    return Monotonicity::Increasing;
  bool increasing = true;
  bool decreasing = true;
  Iterator previous = begin;
  while (++begin != end) {
    increasing = increasing && *previous < *begin;
    decreasing = decreasing && *begin < *previous;
    previous = begin;
  }
  if (increasing)
    return Monotonicity::Increasing;
  if (decreasing)
    return Monotonicity::Decreasing;
  return Monotonicity::Neither;
}

// ===== Implement LongestRun here. You may add helper functions here too. =====
template <typename Iterator>
std::pair<Iterator, Iterator> LongestRun(Iterator begin, Iterator end) {
  if (begin == end)
    return std::make_pair(end, end);
  Iterator run_start = begin;
  Iterator best_start = end;
  Iterator best_end = end;
  unsigned long long run_length = 1;
  unsigned long long best_length = 0;
  while (++begin != end) {
    if (*run_start == *begin) {
      ++run_length;
    } else {
      if (run_length > best_length) {
        best_length = run_length;
        best_start = run_start;
        best_end = begin;
      }
      run_start = begin;
      run_length = 1;
    }
  }
  if (run_length > best_length)
    return std::make_pair(run_start, end);
  return std::make_pair(best_start, best_end);
}

#endif
