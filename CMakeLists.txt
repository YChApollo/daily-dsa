cmake_minimum_required(VERSION 3.10.0)
project(dsa VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE PROBLEM_SOURCES "src/zerojudge/*.cpp")
file(GLOB_RECURSE PROBLEM_SOURCES "src/ntubimdbirc_domjudge/*.cpp")
file(GLOB_RECURSE PROBLEM_SOURCES "src/luogu/*.cpp")
file(GLOB_RECURSE PROBLEM_SOURCES "src/atcoder/*.cpp")
file(GLOB_RECURSE PROBLEM_SOURCES "src/cses/*.cpp")
file(GLOB_RECURSE PROBLEM_SOURCES "src/leetcode/*.cpp")

add_executable(dsa 
    src/main.cpp 
    ${PROBLEM_SOURCES}
)

target_include_directories(dsa PRIVATE src)