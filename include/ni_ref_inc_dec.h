// bsa30 shared helpers (file-local semantics; all in an anonymous namespace)
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <intrin.h>
namespace {
// NiRefObject-style refcount at +8; virtual deleting dtor at vtbl+8
__forceinline void ni_inc(void* o) { _InterlockedIncrement(&((CountedObject*)o)->refCount); }
__forceinline void ni_dec(void* o) {
  if (_InterlockedExchangeAdd(&((CountedObject*)o)->refCount, -1) == 1)
    ((void (*)(void*))(*(const RefCountedSlots_vtbl**)o)->DeleteThis)(o);
}
// scoped smart-pointer release (RAII keeps the EH state / nop-after-call shape of NiPointer dtors)
struct NP { void* p; __forceinline ~NP() { if (p) ni_dec(p); } };
// scoped release via vf0(p,1) scalar-deleting dtor, refcount at +8
struct NPD {
  void* p;
  __forceinline ~NPD() {
    if (p && _InterlockedExchangeAdd(&((CountedObject*)p)->refCount, -1) == 1)
      ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)p)->DeletingDtor)(p, 1);
  }
};
}
