#include <iostream>
#include <print>
#include <thread>
#include <iomanip>
#include "MarketData.hpp"
#include "Rand.h"

std::mutex Mtx;
int main(){
 // std::thread a(Srand);
//  a.detach();
  std::thread i(MarketData);
  i.detach();
  
  True:
    body(1);
  goto True;
  
  return {0};
}
