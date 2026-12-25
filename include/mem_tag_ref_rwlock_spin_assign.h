// mem_tag_ref_rwlock_spin_assign.h -- shared helpers for the swarm-h5 (hard-tier) reconstructions.
#pragma once
#include "slots.h"
#include <intrin.h>
#include <cstddef>

// Per-thread "allocation tag" dword living in the module .tls block at secrel 0x768.
// Declaring it as a real __declspec(thread) variable reproduces retail codegen
// (GS:[0x58] + _tls_index*8 + 0x768). selectany so the whole-tree relink keeps one copy.
extern "C" __declspec(thread) unsigned h5_tlsAllocTag;

// TLS scope guard: save tag, set a new value, restore on exit -> gives the -2 EH frame.
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = h5_tlsAllocTag; h5_tlsAllocTag = v; }
    ~TagScope() { h5_tlsAllocTag = saved; }
};

// MemoryManager singleton (lazy once-init) + 4-arg Allocate(this,size,align,aligned).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

static inline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}

// Base giving a class the MemoryManager operator new (matches `new T()` codegen:
// op_new returns possibly-null, ctor runs only when non-null).
struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void  operator delete(void*) {}
};

// BSSpinLock-style guard: acquire in ctor, release in dtor (dtor null-checks).
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0: acquire
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520: release
struct LockGuard {
    void* p;
    explicit LockGuard(void* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~LockGuard() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};

// NiRefObject smart-pointer assignment: incref new, store, decref old (DeleteThis vfunc[1]
// when the old refcount drops to 0). Counter at +8, vtable at +0.
static inline void assignRef(long long** slot, long long* v) {
    long long* old = *slot;
    if (old != v) {
        _InterlockedExchangeAdd((long*)(v + 1), 1);
        *slot = v;
        if (old != 0) {
            long prev = _InterlockedExchangeAdd((long*)(old + 1), -1);
            if ((int)prev == 1) {
                void** vt = (void**)*old;
                ((void(*)(void*))((const RefCountedSlots_vtbl*)vt)->DeleteThis)(old);
            }
        }
    }
}

// BSHandleRefObject-style release: decrement the packed refcount at +0x28 (low 10 bits);
// when it drops to 0 call DeleteThis (vfunc[1]) on the +0x20 sub-object.
static inline void niRelease(long long p) {
    char* base = (char*)(p + 0x20);
    long old = _InterlockedExchangeAdd((long*)(base + 8), -1);
    if (((old - 1) & 0x3ff) == 0) {
        void** vt = *(void***)base;
        ((void(*)(void*))((const RefCountedSlots_vtbl*)vt)->DeleteThis)(base);
    }
}

// Raw field access at a byte offset (layouts recovered from the binary).
template <class T> static inline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }
template <class T> static inline T& FLD(const void* base, unsigned off) { return *(T*)((char*)base + off); }
