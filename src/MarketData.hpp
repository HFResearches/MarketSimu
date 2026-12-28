#pragma once 

#include <cstddef>
#include <mutex>
#include <vector>
#include "Container.hpp"

struct candle{
  double open, high, low, close;	
};

extern std::mutex mtx;

union idx__type{
  uint16_t idx : 10;
};

extern thread_local container<candle,32,1024> period; 
void MarketData(void);

__attribute__((aligned(8)))
double body(std::size_t where);
