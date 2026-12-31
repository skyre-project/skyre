// mem_alloc_free.h -- helpers shared by the bsa1 (BSA reader closure) reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <stddef.h>

// MemoryManager singleton + lazy once-init guard.

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
}
