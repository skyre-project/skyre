// mem_init_alloc_free_fld.h -- shared helpers for the swarm-h7 (hard tier) reconstructions.
#pragma once
#include <intrin.h>
#include <cstddef>

// MemoryManager singleton (lazy once-init) + 4-arg Allocate(this,size,align,aligned).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0

static inline void MMInit() {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
}
static inline void* MMAlloc(unsigned long long size) {
    MMInit();
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static inline void MMFree(void* p) {
    MMInit();
    MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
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
