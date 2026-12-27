// mem_scrap_buffer_array_functor.h -- helpers shared by the game4 reconstructions (runnable-host closure).
#pragma once
#include <intrin.h>

// Per-thread allocation tag word (retail TLS secrel 0x768) -- declare only.
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

// MemoryManager singleton (lazy once-init) + Allocate(this, size, align, aligned).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void  operator_delete_sized(void*, unsigned int) throw(...);  // 1415a743c: sized operator delete

static __forceinline void* G4_MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}

// Scope guard on the allocation tag word (value form): save, set, restore on scope exit.
namespace g4 {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

static __forceinline void G4_MMInit() {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
}

// Scrap-heap buffer (size, align) with release on scope exit.
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void* buf, unsigned size, int align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0
extern "C" char vtbl_1417e16e8[];       // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];       // BSTArrayBase::IAllocatorFunctor
namespace g4 {
struct ScrapBuf {
    void* p;
    ScrapBuf(unsigned size, int align) { MemoryManager_AutoScrapBuffer_ctor(this, size, align); }
    ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
struct ArrFunctor {
    void* vptr;
    void* arr;
    explicit ArrFunctor(void* a) { vptr = vtbl_1417e16e8; arr = a; }
    ~ArrFunctor() { vptr = vtbl_1417e1408; }
};
}
