// mem_tag_ref20_spin_guards.h -- shared helpers for the bsa18 reconstructions (all in an anonymous namespace).
#pragma once
#include "slots.h"
#include <intrin.h>
// MemoryManager singleton + lazy once-init guard (same externs as the other BSA-closure header).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0
namespace {
static __forceinline void* MMAlloc18(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree18(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768 (canonical shared name)
namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
namespace {
// Intrusive-refcount holder: counted sub-object lives at obj+0x20 (vtable at +0, count at +8,
// low 10 bits = strong count); last release calls vtable slot 1.
struct Ref20 {
  char* p;
  __forceinline ~Ref20() {
    if (p) {
      char* o = p + 0x20;
      if ((((unsigned)_InterlockedExchangeAdd((long*)(o + 8), -1) - 1) & 0x3ff) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)o)->DeleteThis)(o);
    }
  }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0: lock-guard acquire: *out = lock after locking
namespace {
// Reentrant spin-lock release: only if the calling thread owns it.
static __forceinline void LockRelease18(unsigned* p) {
  _mm_lfence();
  if (p[0] == GetCurrentThreadId()) {
    if (p[1] == 1) {
      p[0] = 0;
      _mm_mfence();
      _InterlockedCompareExchange((long*)&p[1], 0, 1);
    } else {
      _InterlockedDecrement((long*)&p[1]);
    }
  }
}
// Reentrant spin-lock scope guard: ctor acquires through sub_140199fa0, dtor releases when owned.
struct AutoLock {
  unsigned* p;
  __forceinline AutoLock(void* l) { BSAutoLock_BSSpinLock_ctor(&p, l); }
  __forceinline ~AutoLock() { if (p) LockRelease18(p); }
};
// Intrusive-refcount holder (count at +8, last release calls vtable slot 0 with 1).
struct Ref8 {
  char* p;
  __forceinline ~Ref8() {
    if (p && _InterlockedExchangeAdd((long*)(p + 8), -1) == 1)
      ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)p)->DeletingDtor)(p, 1);
  }
};
}
