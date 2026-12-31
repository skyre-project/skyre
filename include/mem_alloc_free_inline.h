// mem_alloc_free_inline.h -- helpers shared by the core3 (shared-core campaign) reconstructions.
#pragma once
#include "types/MemoryManager.h"

// MemoryManager singleton + lazy once-init guard.

namespace {
__forceinline void* MMAlloc(unsigned long long size) {
    return MemoryManager::Instance().Allocate(size, 0, 0);
}
__forceinline void MMFree(void* p) {
    MemoryManager::Instance().Deallocate(p, 0);
}
}
