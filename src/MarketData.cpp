#include "MarketData.hpp"
#include "Container.hpp"
#include "Rand.h"
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <mutex>
#include <thread>

thread_local bool globalBool;

std::mutex mtx;

double ccash[5];

struct d {
  uint16_t periodLoop : 10;
  uint8_t i : 2;
};

d as;
double cash(void) {
  Srand();
  uint16_t R1 = (uint16_t)(Rand() * 0.001953125);

  Srand();
  uint16_t R2 = (uint16_t)(Rand() * 0.001953125);

  double rTurn1 = (100.000 * (1 + ((R1 - R2) * 0.001)));
  return rTurn1;
}

thread_local container<candle, 32, 1024> period;

const uint16_t *encapsulate = (uint16_t *)as.periodLoop;
void MarketData(void){
    for1 : ccash[++as.i] = cash();
while (as.i < 5)
  goto for1;

while (as.i > 4) {
  as.i = 0;
}

globalBool = false;

if (as.i == 4) {
  mtx.lock();
  candle c = period.memAlloc[++as.periodLoop];

  c.open = *(std::next(std::begin(ccash)));
  c.close = *(std::end(ccash));

  c.low = *std::min_element(std::next(std::begin(ccash)), (std::end(ccash)));

  c.high = *std::max_element(std::next(std::begin(ccash)), (std::end(ccash)));
  as.i = 0;
  mtx.unlock();
}
globalBool = true;

/* std::cout << std::fixed <<
 std::setprecision(4) << c.open << ":" <<
 c.high << ":" << c.low << ":" <<
 c.close <<
 ":" << periodLoop << "\n";*/

if (as.periodLoop > 1024) {
  // std::cout << "deleting idx size\n";

  as.periodLoop = 0;

  goto While;
}

if (as.periodLoop < 1025)
  goto While;
}

double Open, Close;

__attribute__((aligned(8))) double body(std::size_t where) {

    candle c = period.memAlloc
[__atomic_load_n(encapsulate, __ATOMIC_ACQUIRE)

    __builtin_memcpy
    (&bits[1], &c.open, 8);
    __builtin_memcpy
    (&bits[2], &c.close, 8);

    uint64_t bitsOpen =
      __atomic_load_n
      (&bits[1], __ATOMIC_ACQUIRE);

    uint64_t bitsClose =
      __atomic_load_n
      (&bits[2], __ATOMIC_ACQUIRE);

    __builtin_memcpy
    (&Open, &bitsOpen, 8);
    __builtin_memcpy
    (&Close, &bitsClose, 8);

    std::cout << as.periodLoop << "\n";

    return std::abs(Open - Close);
}
