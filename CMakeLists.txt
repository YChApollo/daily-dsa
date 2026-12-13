cmake_minimum_required(VERSION 3.20.0)
project(daily_dsa VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(daily_dsa
    src/main.cpp
)

target_include_directories(daily_dsa PRIVATE src)

target_compile_options(daily_dsa PRIVATE
    -Wall
    -Wextra
    -Wpedantic
    -Werror
    -Wshadow
    -Wconversion
    -Wsign-conversion
    -Wnull-dereference
    -Wdouble-promotion
    -Wformat=2
    -Wnon-virtual-dtor
    -Wold-style-cast
    -Woverloaded-virtual
)

if(CMAKE_BUILD_TYPE STREQUAL "Debug" OR NOT CMAKE_BUILD_TYPE)
    target_compile_options(daily_dsa PRIVATE
        -g
        -fsanitize=address
        -fsanitize=undefined
    )
    target_link_options(daily_dsa PRIVATE
        -fsanitize=address
        -fsanitize=undefined
    )
endif()