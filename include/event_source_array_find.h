// event_source_array_find.h -- shared helpers for the bsa72 event-source family (anonymous namespace).
#pragma once
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
namespace {
struct EvLock {
  unsigned* l;
  ~EvLock() {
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
struct Arr {
  unsigned long long* data;
  unsigned cap;
  unsigned pad;
  unsigned size;
};
struct Src {
  Arr sinks;
  Arr adds;
  Arr rems;
  unsigned lock[2];
  char busy;
};
static __forceinline unsigned Find(Arr* a, const unsigned long long* pv) {
  unsigned idx = 0xFFFFFFFF;
  unsigned n = a->size;
  unsigned i = 0;
  if (n) {
    do {
      if (idx != 0xFFFFFFFF) break;
      idx = i;
      if (a->data[i] != *pv) idx = 0xFFFFFFFF;
      i++;
    } while (i < n);
  }
  return idx;
}
// value-compare find, do-while with top idx check (cmovz form)
static __forceinline unsigned FindZ(Arr* a, unsigned long long v) {
  unsigned idx = 0xFFFFFFFF;
  unsigned n = a->size;
  unsigned i = 0;
  if (n) {
    while (idx == 0xFFFFFFFF) {
      if (a->data[i] == v) idx = i;
      if (++i >= n) break;
    }
  }
  return idx;
}
}
