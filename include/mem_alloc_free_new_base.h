// mem_alloc_free_new_base.h -- helpers shared by the core1 (shared-core campaign) reconstructions.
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
struct MMObj { static void* operator new(size_t n) { return MMAlloc(n); } };
}
