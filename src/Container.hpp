#pragma once

#include <cstddef>
#include <iostream>

template <typename x, unsigned Align,
 std::size_t idx>

struct container {
  alignas(Align) x
  memAlloc[idx];
};

