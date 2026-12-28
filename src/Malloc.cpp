#include <sys/mman.h>
#include <unistd.h>
#include <cstddef>

constexpr std::size_t size{4096};

void* memoryPtr = mmap(NULL, size, 
  PROOT_READ | PROOT_WRITE, MAP_PRIVATE,
  -1, 0);


