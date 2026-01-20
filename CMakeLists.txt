cmake_minimum_required(VERSION 3.14)
project(magic_enum_example LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    magic_enum
    GIT_REPOSITORY https://github.com/Neargye/magic_enum.git
    GIT_TAG v0.9.7
)

FetchContent_MakeAvailable(magic_enum)

add_executable(example main.cpp)

target_link_libraries(example
    PRIVATE
        magic_enum
)

