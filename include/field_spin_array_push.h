// field_spin_array_push.h -- helpers shared by the bsr14 reconstructions.
#pragma once
#include <windows.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

extern "C" void BSAutoLock_BSSpinLock_ctor(void* outGuard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* countField, void* arr, unsigned idx, unsigned remain, unsigned n, unsigned elemSize);  // 140ce0980
extern "C" void BSTArray_void_Push_d0ea0(void* arr, void* pval);  // 140ed0ea0

namespace {
// Recursive owner-thread lock guard (lock dword[0] = owner tid, dword[1] = depth).
struct LockGuard {
  int* p;
  __forceinline explicit LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
  __forceinline ~LockGuard() {
    if (p) {
      _mm_lfence();
      if (*p == (int)GetCurrentThreadId()) {
        if (p[1] == 1) {
          *p = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)&p[1]);
        }
      }
    }
  }
};
}
