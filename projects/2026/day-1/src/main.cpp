#include <aoc/utils.hpp>

#include "solutions.hpp"

int main(int argc, char** argv) {
    const std::string path = argc > 1 ? argv[1] : INPUT_PATH;
    const auto input = aoc::read_input_lines(path);

    aoc::run_part("Part 1", [&] { return solve_part1(input); });
    aoc::run_part("Part 2", [&] { return solve_part2(input); });
}
