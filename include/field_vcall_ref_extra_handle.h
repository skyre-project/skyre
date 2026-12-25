// field_vcall_ref_extra_handle.h -- helpers shared by the bsa8 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
#define VT_(o, off) (*(char***)(o))[(off) / 8]

extern "C" char* BaseExtraList_GetExtraByType(void* list, int id);  // 14017e840: find extra-data record by type id
extern "C" void  BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* id, void* outPtr);  // 14017ed00: handle lookup -> ref-counted ptr


extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // TLS +0x768 (canonical shared name)

namespace {
static __forceinline bool Bit_(unsigned v, int n) { return ((v >> n) & 1) != 0; }
struct TagScope {
  unsigned old;
  explicit TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
// intrusive release of a secondary-base refcounted object: rc at obj+0x28 (masked 0x3ff), last ref ->
// (*(obj+0x20))->vfunc[1](obj+0x20)
static __forceinline void RelRef(void* obj) {
  if (obj) {
    char* b = (char*)&((HandleObject*)obj)->handle;
    long old = _InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1);
    if (((old - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
  }
}
struct RefGuard {
  void* p;
  RefGuard() : p(0) {}
  ~RefGuard() { RelRef(p); }
};
// NiPointer-style release: rc at obj+8, last ref -> vfunc[1]
static __forceinline void RelNi(void* obj) {
  if (obj) {
    long old = _InterlockedExchangeAdd(&((CountedObject*)obj)->refCount, -1);
    if (old == 1) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)obj)->DeleteThis)(obj);
  }
}
}
