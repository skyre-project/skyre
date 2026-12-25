// ref_counted_inc_dec_release.h -- helpers shared by the bsa68 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>
#include <new>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

namespace {
// intrusive refcount at +8 of the object, last ref -> vtable slot 1
static __forceinline void RcInc(void* p) { if (p) _InterlockedIncrement(&((CountedObject*)p)->refCount); }
static __forceinline void RcDec(void* p) {
  if (p && _InterlockedExchangeAdd(&((CountedObject*)p)->refCount, -1) == 1)
    ((void (*)(void*))(*(const RefCountedSlots_vtbl**)p)->DeleteThis)(p);
}
// secondary-base refcount (obj+0x20 base, count at base+8 masked 0x3ff)
static __forceinline void BaseRel(void* b) {
  if (b && ((_InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1) - 1) & 0x3ff) == 0)
    ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
}
static __forceinline void BaseRelNN(void* b) {
  if (((_InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1) - 1) & 0x3ff) == 0)
    ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
}
static __forceinline void RcDecNN(void* p) {
  if (_InterlockedExchangeAdd(&((CountedObject*)p)->refCount, -1) == 1)
    ((void (*)(void*))(*(const RefCountedSlots_vtbl**)p)->DeleteThis)(p);
}
}
