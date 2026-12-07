#pragma once

#include <chrono>
#include <fstream>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace aoc {

inline std::string read_input_string(const std::string &path) {
  std::ifstream file(path);
  if (!file)
    throw std::runtime_error("cannot open " + path);
  std::stringstream ss;
  ss << file.rdbuf();
  return ss.str();
}

inline std::vector<std::string> read_input_lines(const std::string &path) {
  std::ifstream file(path);
  if (!file)
    throw std::runtime_error("cannot open " + path);
  std::vector<std::string> lines;
  for (std::string line; std::getline(file, line);)
    lines.push_back(line);
  return lines;
}

template <typename F> void run_part(const char *name, F &&solve) {
  auto start = std::chrono::steady_clock::now();
  auto answer = solve();
  auto elapsed = std::chrono::steady_clock::now() - start;
  std::cout << name << ":\n"
            << "\tTotal time: "
            << std::chrono::duration_cast<std::chrono::microseconds>(elapsed)
            << "\n"
            << "\tAnswer: " << answer << "\n";
}

} // namespace aoc
