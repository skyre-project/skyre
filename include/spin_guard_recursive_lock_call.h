// spin_guard_recursive_lock_call.h -- recursive thread-id spin lock guard (BSAutoLock<BSSpinLock>): acquire is the retail callee
// sub_140199fa0(&guard, lockaddr), release is inlined.  File-local (anonymous namespace).
#pragma once
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80
namespace {
struct SpinG33 {
  unsigned* l;
  SpinG33(void* lock) { BSAutoLock_BSSpinLock_ctor(this, lock); }
  ~SpinG33() {
    if (l) {
      _mm_lfence();
      if (l[0] == GetCurrentThreadId()) {
        if (l[1] == 1) {
          l[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange((long*)&l[1], 0, 1);
        } else {
          _InterlockedDecrement((long*)&l[1]);
        }
      }
    }
  }
};
}
namespace {
// same release as SpinG33 but acquired through sub_1401b4d80(lock, 0) (guard holds the lock pointer first)
struct SpinG33b {
  unsigned* l;
  SpinG33b(void* lock) : l((unsigned*)lock) { BSRecursiveLock_Lock(lock, 0); }
  ~SpinG33b() {
    if (l) {
      _mm_lfence();
      if (l[0] == GetCurrentThreadId()) {
        if (l[1] == 1) {
          l[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange((long*)&l[1], 0, 1);
        } else {
          _InterlockedDecrement((long*)&l[1]);
        }
      }
    }
  }
};
}
