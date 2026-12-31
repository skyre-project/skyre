// mem_init_alloc_free_fld.h -- shared helpers for the swarm-h7 (hard tier) reconstructions.
#pragma once
#include <intrin.h>
#include <cstddef>

// MemoryManager singleton (lazy once-init) + 4-arg Allocate(this,size,align,aligned).
#include "types/MemoryManager.h"

static inline void* MMAlloc(unsigned long long size) {
    return MemoryManager::Instance().Allocate(size, 0, 0);
}
static inline void MMFree(void* p) {
    MemoryManager::Instance().Deallocate(p, 0);
}

// Base giving a class the MemoryManager operator new.
namespace {
struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void  operator delete(void*) {}
};
}  // namespace

// Raw field access at a byte offset (layouts recovered from the binary).
template <class T> static inline T& FLD(void* p, size_t off) { return *(T*)((char*)p + off); }
