// mem_tag_field_ref_release.h -- helpers shared by the bsa80 reconstructions (own dir).
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>
#include <new>
#include <xmmintrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768

namespace {
struct TagScope {
  unsigned* p; unsigned old;
  __forceinline TagScope(unsigned v) { p = &core1_tlsAllocTag; old = *p; *p = v; }
  __forceinline ~TagScope() { *p = old; }
};
static __forceinline void RelRef(void* obj) {
  if (obj) {
    char* b = (char*)&((HandleObject*)obj)->handle;
    long old = _InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1);
    if (((old - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
  }
}
static __forceinline void* MMAlloc(size_t n) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, n, 0, 0);
}
}
