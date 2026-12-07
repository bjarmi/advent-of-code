#include "solutions.hpp"

#include <algorithm>
#include <map>
#include <string>

int64_t solve_part2(std::string &input) {
  std::map<char, int> waypointScoreMap = {{'r', 5}, {'v', 4}, {'b', 3},
                                          {'g', 2}, {'y', 1}, {'o', 0}};

  std::sort(input.begin(), input.end(),
            [&](const auto &lWaypoint, const auto &rWaypoint) {
              return waypointScoreMap[lWaypoint] > waypointScoreMap[rWaypoint];
            });

  return calculate_distance_fast(input);
}
