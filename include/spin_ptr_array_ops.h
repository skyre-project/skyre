// spin_ptr_array_ops.h -- helpers shared by the bsr16 reconstructions.
#pragma once
#include <intrin.h>

extern "C" void BSAutoLock_BSSpinLock_ctor(void* outLock, void* lockAddr);  // 140199fa0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce0980
extern "C" void BSTArray_void_Push_d0e30(void* arr, void* pElem);  // 140ed0e30

namespace {
// scoped recursive lock: sub_140199fa0 acquires and yields the lock record {owner tid, depth};
// the dtor mirrors retail's inlined release.
struct LockGuard {
  unsigned* lock;
  __forceinline LockGuard(void* a) { BSAutoLock_BSSpinLock_ctor(&lock, a); }
  __forceinline ~LockGuard() {
    unsigned* l = lock;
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
};
}

namespace {
// pointer array as laid out in the BSResource containers: data@0, capacity@8, size@0x10
struct PArr {
  unsigned long long* data;
  unsigned cap;
  unsigned pad;
  unsigned size;
};
// first index of v (do-while form, reloads data each pass like retail), -1 when absent
static __forceinline unsigned PArrFind(PArr* a, unsigned long long v) {
  unsigned idx = 0xFFFFFFFFu;
  unsigned n = a->size;
  unsigned i = 0;
  if (n) {
    while (idx == 0xFFFFFFFFu) {
      if (a->data[i] == v) idx = i;
      if (++i >= n) break;
    }
  }
  return idx;
}
// remove-at-index through the shared array mover (shift count clamps to 1, flag 8 = element size)
static __forceinline void PArrRemoveAt(PArr* a, unsigned idx) {
  unsigned n = a->size;
  unsigned rem = n - idx - 1;
  unsigned k = rem < 1u ? rem : 1u;
  BSTArrayBase_MoveItems(&a->size, a->data, idx, n - k, k, 8);
  --a->size;
}
}
