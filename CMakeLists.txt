cmake_minimum_required(VERSION 3.20)

project(MarketSimu
  LANGUAGES CXX
  VERSION 1.0)

set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED on)

set(CMAKE_BUILD_TYPE Debug)

find_program(CCACHE ccache)

if(CCACHE)
  set(CMAKE_CXX_COMPILER_LAUNCHER
  "${CCACHE}")

  set(CMAKE_C_COMPILER_LAUNCHER
  "{CCACHE}")
endif()

add_executable(MarketSimu
  src/MarketData.cpp
  src/Rand.cpp
  src/main.cpp)

target_include_directories(MarketSimu PRIVATE
  src)
