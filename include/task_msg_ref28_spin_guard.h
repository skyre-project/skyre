// task_msg_ref28_spin_guard.h -- helpers shared by the bsa40 reconstructions.
#pragma once
#include "slots.h"
#include <intrin.h>
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// 0x80-byte on-stack message record dispatched via the queue-post routine.
extern "C" void TaskQueueInterface_TryQueueTask(void*, void*);  // 14066bfc0
namespace {
struct Msg { unsigned type; unsigned pad; unsigned long long q[15]; };
}

// intrusive refcount holder (count at +0x28 with 10-bit mask; sub-object vtbl at +0x20, slot 1 = last-release)
namespace {
struct RefP28 {
  char* p;
  __forceinline RefP28() : p(0) {}
  __forceinline RefP28(char* x) : p(x) {}
  __forceinline ~RefP28() {
    char* o = p;
    if (o) {
      char* s = o + 0x20;
      if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3FF) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)s)->DeleteThis)(s);
    }
  }
};
}

// TLS alloc-tag scope guard (module TLS +0x768).
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

// recursive spin-lock guard acquired through sub_140199fa0(&g.l, lockaddr)
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
namespace {
static __forceinline void SpinRelease(unsigned* l) {
  if (l) {
    _mm_lfence();
    if (l[0] == GetCurrentThreadId()) {
      if (l[1] == 1) {
        l[0] = 0;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
      } else {
        _InterlockedDecrement((volatile long*)&l[1]);
      }
    }
  }
}
struct SpinG {
  unsigned* l;
  __forceinline SpinG(void* lock) { BSAutoLock_BSSpinLock_ctor(&l, lock); }
  ~SpinG() { SpinRelease(l); }
};
}
