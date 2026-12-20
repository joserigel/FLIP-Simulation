cmake_minimum_required(VERSION 3.16)
project(flip_sim LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

set(EIGEN_BUILD_TESTING OFF CACHE BOOL "" FORCE)
set(EIGEN_BUILD_DOC OFF CACHE BOOL "" FORCE)
set(EIGEN_BUILD_PKGCONFIG OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    Eigen
    GIT_REPOSITORY https://gitlab.com/libeigen/eigen.git
    GIT_TAG 5.0.1
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(Eigen)

FetchContent_Declare(
    lodepng
    GIT_REPOSITORY https://github.com/lvandeve/lodepng.git
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(lodepng)

add_library(lodepng STATIC 
    ${lodepng_SOURCE_DIR}/lodepng.h
    ${lodepng_SOURCE_DIR}/lodepng.cpp)
target_include_directories(lodepng SYSTEM PUBLIC ${lodepng_SOURCE_DIR})

add_executable(flip_sim src/main.cpp)
target_link_libraries(flip_sim PRIVATE Eigen3::Eigen lodepng)
