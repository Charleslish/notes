#ifndef GPS_NAVIGATOR_HPP
#define GPS_NAVIGATOR_HPP

#include <map>
#include <string>
#include <vector>

#include "graph_adj_list.hpp"

class GPSNavigator {
 public:
  GPSNavigator() = default;

  void AddIntersection(const std::string& name);
  void AddRoad(const std::string& from, const std::string& to, int minutes);

  int FastestTime(const std::string& from, const std::string& to) const;
  std::vector<std::string> FastestRoute(const std::string& from,
                                        const std::string& to) const;

 private:
  GraphAdjList<std::string, int> graph_;

  void Dijkstra(const std::string& start,
                std::map<std::string, int>& distances,
                std::map<std::string, std::string>& parents) const;
};

#endif
