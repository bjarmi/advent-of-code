add_executable(day-2-2026 src/main.cpp src/solution1.cpp src/solution2.cpp src/common.cpp)
target_link_libraries(day-2-2026 PRIVATE aoc_common)
target_compile_definitions(day-2-2026 PRIVATE INPUT_PATH="${CMAKE_CURRENT_SOURCE_DIR}/input.txt")
