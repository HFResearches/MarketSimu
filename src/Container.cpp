#include <chrono>
#include <cstdint>
#include <iomanip>
#include <iostream>
#include "Container.hpp"

container<uint8_t, 8> i;
uint8_t a;

int main(int arg, char **argv) {
True:
  auto init1 = std::chrono::steady_clock::now();

  i.mem = 8;

  auto end1 = std::chrono::steady_clock::now();

  double benchmark1 =
      std::chrono::duration_cast<std::chrono::duration<double>>(init1 - end1).count();

  auto init2 = std::chrono::steady_clock::now();

  a = 8;
  auto end2 = std::chrono::steady_clock::now();

  double benchmark2 =
      std::chrono::duration_cast<std::chrono::duration<double>>(init2 - init1).count();

  std::cout << std::fixed << std::setprecision(10) <<
  (benchmark1 < benchmark2 ? "1° benchmark is better\n" :
  "2° benchmark is better\n")<< "\n";

  goto True;
  return NULL;
}
