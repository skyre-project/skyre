// mem_tag_smart_ptr_rwlock.h -- helpers shared by the bsa29 reconstructions (own dir).
#pragma once
#include "slots.h"
#include <intrin.h>
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void* DAT_143275ae0;  // allocator interface pointer (vtbl: +0x50 alloc, +0x58 realloc, +0x60 free)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // canonical shared TLS tag

#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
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
// intrusive refcount (count at +8 of the object, vtbl slot 1 = delete) release
static __forceinline void RelRef8(char* p) {
  if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)p)->DeleteThis)(p);
}
// smart pointer whose ref-object lives at +0x20 (count +0x28 masked 0x3ff), null-checked release
struct SP20 {
  char* p;
  __forceinline ~SP20() {
    if (p) {
      char* r = p + 0x20;
      long o = _InterlockedExchangeAdd((volatile long*)(r + 8), -1);
      if ((((unsigned)o - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)r)->DeleteThis)(r);
    }
  }
};
// same but unconditional (retail does no null check)
struct SP20nn {
  char* p;
  __forceinline ~SP20nn() {
    char* r = p + 0x20;
    long o = _InterlockedExchangeAdd((volatile long*)(r + 8), -1);
    if ((((unsigned)o - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)r)->DeleteThis)(r);
  }
};
}
