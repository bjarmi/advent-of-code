#include "solutions.hpp"

#include <string_view>
#include <vector>

int64_t calculate_distance(const std::string &input) {
  std::vector<char> waypoints = {'r', 'o', 'y', 'g', 'b', 'v'};

  int currentIdx = 0;
  int totalDistance = 0;
  int waypointsLen = waypoints.size() - 1;

  for (const auto &ch : input) {
    if (currentIdx >= waypointsLen) {
      currentIdx = 0;
    } else {
      currentIdx++;
    }
    totalDistance++;

    while (ch != waypoints[currentIdx]) {
      if (currentIdx >= waypointsLen) {
        currentIdx = 0;
      } else {
        currentIdx++;
      }
      totalDistance++;
    }
  }

  return totalDistance;
}

// By Claude Code
// O(1) per step: distance to the next occurrence on a cycle is modular
// arithmetic, so no need to walk the ring one waypoint at a time.
int64_t calculate_distance_fast(std::string_view input) {
  constexpr std::string_view waypoints = "roygbv";
  constexpr auto n = static_cast<int64_t>(waypoints.size());

  int64_t current = 0;
  int64_t total = 0;
  for (const char ch : input) {
    const auto target = static_cast<int64_t>(waypoints.find(ch));
    // Always move at least one step: 1..n.
    const int64_t step = (target - current - 1 + n) % n + 1;
    total += step;
    current = target;
  }
  return total;
}
