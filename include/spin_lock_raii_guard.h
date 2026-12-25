// spin_lock_raii_guard.h -- BSSpinLock-style recursive owner-thread spin lock RAII guard (inline in retail).
#pragma once
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
struct SpinLock { unsigned owner; volatile long count; };
struct SpinGuard {
  SpinLock* L;
  __forceinline SpinGuard(SpinLock* l) {
    L = l;
    unsigned tid = GetCurrentThreadId();
    _mm_lfence();
    if (l->owner == tid) {
      _InterlockedIncrement(&l->count);
    } else {
      unsigned i = 0;
      bool ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
      if (!ok) {
        _mm_pause();
        ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
        if (!ok) {
          for (;;) {
            ++i;
            unsigned long ms = 0;
            for (;;) {
              Sleep(ms);
              ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
              if (ok) goto got;
              if (i < 10000) break;
              ms = 1;
            }
          }
        got:;
        }
        _mm_lfence();
      }
      l->owner = tid;
      _mm_sfence();
    }
  }
  __forceinline ~SpinGuard() {
    _mm_lfence();
    if (L->owner == GetCurrentThreadId()) {
      if (*(long*)&L->count == 1) {
        L->owner = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&L->count, 0, 1);
      } else {
        _InterlockedDecrement(&L->count);
      }
    }
  }
};
}

// BSAutoLock with the out-of-line acquire (sub_140199fa0(&guard, lock)) and inline release.
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
namespace {
struct AutoLock {
  SpinLock* L;
  __forceinline AutoLock(void* lock) { BSAutoLock_BSSpinLock_ctor(this, lock); }
  __forceinline ~AutoLock() {
    SpinLock* l = L;
    if (l) {
      _mm_lfence();
      if (l->owner == GetCurrentThreadId()) {
        if (*(long*)&l->count == 1) {
          l->owner = 0;
          _mm_mfence();
          _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
          _InterlockedDecrement(&l->count);
        }
      }
    }
  }
};
}
