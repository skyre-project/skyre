// mem_tag_ref8_release_rwlock.h -- helpers shared by the bsa24 reconstructions.
#pragma once
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <intrin.h>

extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520


namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
// NiRefObject-style refcount (rc at +8): add / release (last ref -> vtable slot 1)
static __forceinline void AddRef8(void* p) { _InterlockedIncrement(&((CountedObject*)p)->refCount); }
static __forceinline void Rel8(void* p) {
  if (_InterlockedExchangeAdd(&((CountedObject*)p)->refCount, -1) == 1)
    ((void (*)(void*))(*(const RefCountedSlots_vtbl**)p)->DeleteThis)(p);
}
// secondary-base refcount (object at +0x20, rc at +0x28, low 10 bits): release
static __forceinline void RelHi(void* o) {
  char* s = (char*)&((HandleObject*)o)->handle;
  long old = _InterlockedExchangeAdd(&((CountedObject*)s)->refCount, -1);
  if (((old - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)s)->DeleteThis)(s);
}
}
