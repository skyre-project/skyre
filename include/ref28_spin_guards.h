// ref28_spin_guards.h -- helpers shared by the bsa41 reconstructions.
#pragma once
#include "slots.h"
#include <intrin.h>
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
namespace {
// intrusive refcount holder (count at +0x28 with 10-bit mask; sub-object vtbl at +0x20, slot 1 = last-release)
struct Ref28 {
  char* p;
  __forceinline Ref28() : p(0) {}
  __forceinline Ref28(char* x) : p(x) {}
  __forceinline ~Ref28() {
    char* o = p;
    if (o) {
      char* s = o + 0x20;
      if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3FF) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)s)->DeleteThis)(s);
    }
  }
};
}
namespace {
// intrusive refcount holder (count at +8, vtbl slot 1 = last-release); release when xadd result == 1
struct Ref8 {
  char* p;
  __forceinline Ref8(char* x) : p(x) {}
  __forceinline ~Ref8() {
    char* o = p;
    if (o) {
      if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)o)->DeleteThis)(o);
    }
  }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
// recursive-lock release (owner thread id at +0, recursion count at +4)
struct LockRel {
  volatile unsigned* l;
  __forceinline LockRel() {}
  __forceinline ~LockRel() {
    volatile unsigned* p = l;
    if (p) {
      _mm_lfence();
      if (*p == GetCurrentThreadId()) {
        if (p[1] == 1) {
          *p = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)(p + 1));
        }
      }
    }
  }
};
// refcount holder (count at +8, vtbl slot 0 = last-release)
struct Ref8v0 {
  char* p;
  __forceinline Ref8v0() : p(0) {}
  __forceinline ~Ref8v0() {
    char* o = p;
    if (o) {
      if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((void (*)(void *, int))(*(const RefCountedSlots_vtbl**)o)->DeletingDtor)(o, 1);   // deleting destructor, flag 1
    }
  }
};
}
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
namespace {
// scoped lock: acquire via sub_140199fa0 (writes the lock pointer into l), release in dtor
struct LockAcq {
  LockRel r;
  __forceinline LockAcq(void* lk) { BSAutoLock_BSSpinLock_ctor(&r.l, lk); }
};
}
