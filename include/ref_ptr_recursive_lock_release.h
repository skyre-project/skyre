// ref_ptr_recursive_lock_release.h -- helpers shared by the bsa52 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSRecursiveLock_Lock(void* lock, int);  // 1401b4d80: recursive spin lock acquire

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
// recursive owner/count lock: {unsigned owner; long count;}; inline release
struct RLockRel {
  char* l;
  __forceinline RLockRel(void* p) : l((char*)p) {}
  __forceinline ~RLockRel() {
    if (l) {
      _mm_lfence();
      if (*(unsigned*)l == GetCurrentThreadId()) {
        if (((SpinLockWords*)l)->lockCount == 1) {
          *(unsigned*)l = 0;
          _mm_mfence();
          _InterlockedCompareExchange(&((SpinLockWords*)l)->lockCount, 0, 1);
        } else {
          _InterlockedDecrement(&((SpinLockWords*)l)->lockCount);
        }
      }
    }
  }
};
// intrusive ref: count at +0x28, last release calls vfunc 1 of the +0x20 sub-object
struct ObjRef {
  char* p;
  __forceinline ObjRef(char* q) : p(q) { if (p) _InterlockedIncrement(&((HandleObject*)p)->handle.refCount); }
  __forceinline ~ObjRef() {
    if (p && ((_InterlockedExchangeAdd(&((HandleObject*)p)->handle.refCount, -1) - 1) & 0x3ff) == 0)
      ((void (*)(void*))(*(const RefCountedSlots_vtbl**)(&((HandleObject*)p)->handle))->DeleteThis)(&((HandleObject*)p)->handle);
  }
};
// intrusive ref holder that adopts an already-incremented pointer (no ctor increment)
struct ObjHold {
  char* p;
  __forceinline ObjHold() : p(0) {}
  __forceinline ~ObjHold() {
    if (p && ((_InterlockedExchangeAdd(&((HandleObject*)p)->handle.refCount, -1) - 1) & 0x3ff) == 0)
      ((void (*)(void*))(*(const RefCountedSlots_vtbl**)(&((HandleObject*)p)->handle))->DeleteThis)(&((HandleObject*)p)->handle);
  }
};
// plain intrusive refcount at +0: last release runs dtor sub_140217d30 then sized free (0x2778)
extern "C" void BipedAnim_dtor(void*);  // 140217d30
extern "C" void operator_delete_sized(void*, unsigned int);  // 1415a743c
struct RcPtr {
  volatile long* p;
  __forceinline RcPtr() : p(0) {}
  __forceinline void set(volatile long* n) {
    volatile long* old = p;
    p = n;
    if (n) _InterlockedIncrement(n);
    if (old) rel(old);
  }
  static __forceinline void rel(volatile long* o) {
    if (_InterlockedExchangeAdd(o, -1) == 1) {
      BipedAnim_dtor((void*)o);
      operator_delete_sized((void*)o, 0x2778);
    }
  }
  __forceinline ~RcPtr() { if (p) rel(p); }
};
}
