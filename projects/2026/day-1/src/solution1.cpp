#include "solutions.hpp"
#include <algorithm>
#include <map>
#include <utility>
#include <vector>

int64_t solve_part1(const std::vector<std::string> &input) {
  std::map<std::string, int> cumSums = {};

  for (const auto &id : input) {
    // First appearance of id
    if (!cumSums.contains(id)) {
      cumSums.insert({id, 1});
      continue;
    }

    cumSums[id]++;
  }

  std::vector<std::pair<std::string, int>> cumSumVec(cumSums.begin(),
                                                     cumSums.end());

  std::sort(
      cumSumVec.begin(), cumSumVec.end(),
      [](const auto &lcs, const auto &rcs) { return lcs.second > rcs.second; });

  return std::stoi(cumSumVec[0].first) * std::stoi(cumSumVec[1].first) *
         std::stoi(cumSumVec[2].first);
}
