#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <iostream>

#include "Rand.h"

#define MAX 256
#define MAX1 UINT16_MAX

uint8_t golden = (uint8_t)(((std::sqrt(5.0) - 1.0 / 2.0) * (1 << 8)));

struct alignas(64) RnD {
  uint8_t a, b;
  uint8_t next : 7;
  uint8_t state : 7;

  uint16_t s;
};

uint16_t golden16 = (uint16_t)(((std::sqrt(5.0) - 1.0) / 2.0) * (1 << 16));

thread_local RnD c;

void Srand(void) { ++c.next; }

__attribute__((aligned(16))) uint16_t Rand(void) noexcept {
  c.state += (++c.state) * c.next;
  return (c.state) * 1000;
}
