#include <iostream>

#include "train_line.hpp"

int main() {
  TrainLine blue_line;
  blue_line.AddStation("O'Hare", 0.0);
  blue_line.AddStation("Rosemont", 1.8);
  blue_line.AddStation("Cumberland", 3.2);
  blue_line.AddStation("Harlem", 4.9);
  blue_line.AddStation("Jefferson Park", 7.1);

  std::cout << "Stations: " << blue_line.Size() << std::endl;

  for (const Station& station : blue_line) {
    std::cout << station.name << std::endl;
  }

  return 0;
}
