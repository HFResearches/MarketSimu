#pragma once

#include <iostream>

void Srand(void);

__attribute__((aligned(16))) uint16_t Rand(void) noexcept;
