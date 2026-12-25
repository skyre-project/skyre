// mem_tag_ref20_rwlock_guards.h -- shared helpers for the bsa17 reconstructions (all in an anonymous namespace).
#pragma once
#include "slots.h"
#include <intrin.h>
namespace {
// Intrusive-refcount holder: the counted sub-object lives at obj+0x20 (vtable at +0, count at +8,
// low 10 bits = strong count); last release calls vtable slot 1.
struct Ref20 {
  char* p;
  ~Ref20() {
    if (p) {
      char* o = p + 0x20;
      if ((((unsigned)_InterlockedExchangeAdd((long*)(o + 8), -1) - 1) & 0x3ff) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)o)->DeleteThis)(o);
    }
  }
};
}
// MemoryManager singleton + lazy once-init guard (same externs as the other BSA-closure header).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0
namespace {
static __forceinline void* MMAlloc17(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree17(void* p) {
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
// scoped lock used by the Extra-data list editors (lock at owner+0x18)
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
namespace {
struct Guard {
  void* p;
  explicit Guard(void* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
  ~Guard() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
}
// allocator object at DAT_143275ae0 (vtable slot 0x60 = free)
extern "C" void* DAT_143275ae0;
namespace {
static __forceinline void AllocFree(void* p) {
  ((void (*)(void*, void*))(*(const HeapSlots_vtbl**)DAT_143275ae0)->Free)(DAT_143275ae0, p);
}
// releases the intrusive-counted (+8, vfn1 delete) object held in *pp
struct SlotRel {
  char** pp;
  ~SlotRel() {
    char* o = *pp;
    if (o) {
      if (_InterlockedExchangeAdd((long*)(o + 8), -1) == 1) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)o)->DeleteThis)(o);
    }
  }
};
}
