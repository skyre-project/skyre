// mem_tag_ref_field_new_base.h -- shared helpers for swarm-h10 reconstructions.
#pragma once
#include <intrin.h>
#include <cstddef>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef unsigned long long u64;
typedef long long i64;

extern "C" __declspec(thread) unsigned h10_tlsAllocTag;

struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = h10_tlsAllocTag; h10_tlsAllocTag = v; }
    ~TagScope() { h10_tlsAllocTag = saved; }
};

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

static inline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}

// Refcounted object header: vtable @0, refcount (int) @8, DeleteThis = vfunc[0].
struct RefObj {
    void** vtbl;
    volatile long rc;
};

template <class T> static inline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }

// Base giving a class the MemoryManager class-scope operator new (alloc-then-null-check).
struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void  operator delete(void*) {}
};

// saturating array-new size: 8 * n, -1 on 64-bit overflow (MSVC mul/cmovo idiom).
static inline u64 arrBytes8(u64 n) {
    u64 hi; u64 lo = _umul128(8, n, &hi);
    return hi ? ~0ULL : lo;
}
