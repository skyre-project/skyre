// field_spin_array_push_erase.h -- helpers shared by the bsr21 reconstructions.
#pragma once
#include "types/_nested.h"
#include <intrin.h>
#include <new>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

extern "C" void BSAutoLock_BSSpinLock_ctor(void* outLock, void* lockAddr);  // 140199fa0: scoped recursive-lock acquire
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, void* functor, unsigned cap, unsigned elem);  // 140ce0a20: BSTArray add-uninitialised
extern "C" void BSTArrayBase_MoveItems(void* sizeField, void* data, unsigned idx, unsigned tail, unsigned n, unsigned elem);  // 140ce0980: BSTArray erase
extern "C" char vtbl_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable

namespace {
// scoped recursive lock: sub_140199fa0 acquires and yields the lock record; the dtor is retail's inlined release.
struct LockGuard {
  unsigned* lock;
  __forceinline LockGuard() {}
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

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> on the stack
struct ArrFunctor {
  void* vt;
  void* arr;
  __forceinline ArrFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
  __forceinline ~ArrFunctor() {}
};

// Append *pv to the pointer array at +0 (data +0, capacity +8, size +0x10).
static __forceinline unsigned ArrPush(void* arr, void* pv) {
  ArrFunctor f(arr);
  unsigned idx;
  try {
    idx = BSTArrayBase_AddUninitialized((char*)&((clib::BSTArray<void>*)arr)->size, &f, ((clib::BSTArray<void>*)arr)->capacity, 8);
  } catch (...) { throw; }
  if (idx != 0xFFFFFFFFu) {
    void** slot = &(*(void***)arr)[idx];
    *slot = *(void**)pv;
  }
  return idx;
}
// Erase n elements at idx from the pointer array at +0 (clamped to the tail).
static __forceinline void ArrErase(void* arr, unsigned idx, unsigned n) {
  unsigned size = ((clib::BSTArray<void>*)arr)->size;
  unsigned rem = size - idx - n;
  unsigned c = rem < n ? rem : n;
  BSTArrayBase_MoveItems((char*)&((clib::BSTArray<void>*)arr)->size, *(void**)arr, idx, size - c, c, 8);
  ((clib::BSTArray<void>*)arr)->size -= n;
}
}

namespace {
// singly linked list node of the registered-location list at +0x20: { next, obj }
struct LNode { LNode* next; void** obj; };
}
