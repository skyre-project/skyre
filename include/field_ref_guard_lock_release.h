// bsa77 shared helpers (header-only, anonymous-namespace / selectany so TUs stay independent).
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <intrin.h>
#include <new>
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)
namespace {
// intrusive ref guard: count at +0x28, dtor via vtable slot 1 of the sub-object at +0x20
struct RefG {
  char* p;
  __forceinline ~RefG() {
    if (p) {
      if ((_InterlockedDecrement(&((HandleObject*)p)->handle.refCount) & 0x3FF) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)(&((HandleObject*)p)->handle))->DeleteThis)(&((HandleObject*)p)->handle);
    }
  }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
namespace {
__forceinline void LockRel(char* v) {
  if (v) {
    _mm_lfence();
    if (*(unsigned*)v == GetCurrentThreadId()) {
      if (((SpinLockWords*)v)->lockCount == 1) {
        *(unsigned*)v = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&((SpinLockWords*)v)->lockCount, 0, 1);
      } else {
        _InterlockedDecrement(&((SpinLockWords*)v)->lockCount);
      }
    }
  }
}
// by-value pointer array header: data, (cap), size @+0x10
struct Arr { void** data; void* x; unsigned size; };
}
