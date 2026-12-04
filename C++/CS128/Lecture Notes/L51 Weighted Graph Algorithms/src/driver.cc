#include <iostream>
#include <string>
#include <vector>

#include "gps_navigator.hpp"

int main() {
  GPSNavigator gps;

  gps.AddIntersection("Home");
  gps.AddIntersection("Park");
  gps.AddIntersection("Mall");
  gps.AddIntersection("School");
  gps.AddIntersection("Library");

  gps.AddRoad("Home", "Park", 5);
  gps.AddRoad("Home", "Mall", 12);
  gps.AddRoad("Park", "Mall", 3);
  gps.AddRoad("Park", "School", 8);
  gps.AddRoad("Mall", "School", 2);
  gps.AddRoad("School", "Library", 4);

  std::cout << "Fastest time Home to Library: "
            << gps.FastestTime("Home", "Library") << " min" << std::endl;

  const std::vector<std::string> route = gps.FastestRoute("Home", "Library");
  std::cout << "Route: ";
  for (unsigned int i = 0; i < route.size(); i++) {
    if (i > 0) {
      std::cout << " -> ";
    }
    std::cout << route[i];
  }
  std::cout << std::endl;

  return 0;
}
