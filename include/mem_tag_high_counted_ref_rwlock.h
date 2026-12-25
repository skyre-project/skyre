// mem_tag_high_counted_ref_rwlock.h -- helpers shared by the bsa25 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <intrin.h>
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0: lock acquire
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520: lock release
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768 (canonical shared name)

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct LockG {
  void* p;
  __forceinline LockG(void* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
  __forceinline ~LockG() { BSReadWriteLock_UnlockForWrite(p); }
};
// intrusive ref (refcount dword at +8, deleting dtor = vtbl[0](obj,1))
struct RefP {
  char* p;
  __forceinline RefP() : p(0) {}
  __forceinline ~RefP() {
    char* q = p;
    if (q && _InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)q)->DeletingDtor)(q, 1);
  }
};
// intrusive ref released via vtbl[0](obj) (one arg)
struct RefP0 {
  char* p;
  __forceinline RefP0() : p(0) {}
  __forceinline ~RefP0() {
    char* q = p;
    if (q && _InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)q)->DeletingDtor)(q, 1);   // deleting destructor, flag 1 (retail edx = old count)
  }
};
// handle to an object whose intrusive refcount lives in the +0x28 dword (low 10 bits = count) with the releasable sub-object at +0x20
struct RefH {
  long long p;
  __forceinline RefH() : p(0) {}
  __forceinline ~RefH() {
    if (p != 0) {
      long old = _InterlockedExchangeAdd(&((HandleObject*)p)->handle.refCount, -1);
      if (((unsigned)old - 1 & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)(&((HandleObject*)p)->handle))->DeleteThis)(&((HandleObject*)p)->handle);
    }
  }
};
// release a 0x1000-biased CAS refcount (dword at +0x10); when the upper bits reach zero call the deleting dtor vtbl[0](obj,1)
struct HighCounted {               // src: SHAPE
    unsigned char _pad_0[0x10];
    long countAndFlags;            // 10
};
static __forceinline void ReleaseHi(char* o) {
  unsigned u = *(unsigned*)&((HighCounted*)o)->countAndFlags;
  unsigned nu;
  bool again;
  do {
    nu = u - 0x1000;
    unsigned p = (unsigned)_InterlockedCompareExchange(&((HighCounted*)o)->countAndFlags, (long)nu, (long)u);
    again = p != u;
    u = p;
  } while (again);
  if ((nu & 0xfffff000) == 0) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)o)->DeletingDtor)(o, 1);
}
// release with vtbl[1](obj) (non-deleting-dtor-style slot +8)
static __forceinline void ReleaseV1(char* q) {
  if (q && _InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)q)->DeleteThis)(q);
}
}
