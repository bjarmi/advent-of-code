#pragma once

#include <cstdint>
#include <string>
#include <string_view>

int64_t calculate_distance(const std::string &input);
int64_t calculate_distance_fast(std::string_view input);

int64_t solve_part1(const std::string &input);
int64_t solve_part2(std::string &input);
