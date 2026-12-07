cmake_minimum_required(VERSION 3.20)
project(advent_of_code CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()

add_compile_options(-Wall -Wextra -Wpedantic)

add_library(aoc_common INTERFACE)
target_include_directories(aoc_common INTERFACE common-cpp/include)

# Every projects/<year>/day-<n> with a CMakeLists.txt is a C++ day
file(GLOB DAY_CMAKES CONFIGURE_DEPENDS projects/*/day-*/CMakeLists.txt)
foreach(day_cmake ${DAY_CMAKES})
  get_filename_component(day_dir ${day_cmake} DIRECTORY)
  add_subdirectory(${day_dir})
endforeach()
