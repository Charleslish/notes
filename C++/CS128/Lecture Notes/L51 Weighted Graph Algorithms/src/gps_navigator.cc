#include "gps_navigator.hpp"

void GPSNavigator::AddIntersection(const std::string& name) {
  graph_.AddVertex(name);
}

void GPSNavigator::AddRoad(const std::string& from, const std::string& to,
                           int minutes) {
  graph_.AddEdge(from, to, minutes);
}
