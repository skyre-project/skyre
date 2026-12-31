// mem_tag_field_ref_release.h -- helpers shared by the bsa80 reconstructions (own dir).
#pragma once
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>
#include <new>
#include <xmmintrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))


namespace {
static __forceinline void RelRef(void* obj) {
  if (obj) {
    char* b = (char*)&((HandleObject*)obj)->handle;
    long old = _InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1);
    if (((old - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
  }
}
static __forceinline void* MMAlloc(size_t n) {
  return MemoryManager::Instance().Allocate(n, 0, 0);
}
}
