// tag_ref8_spin_array_move.h -- helpers shared by the bsa57 reconstructions (own dir).
#pragma once
#include "slots.h"
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, int);  // 140ce0980

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
  unsigned old;
  TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
// recursive thread-id lock guard (word0 = owner tid, word1 = recursion count); acquire via sub_140199fa0
struct SpinG {
  unsigned* l;
  ~SpinG() {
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
// intrusive refcount (count at +8, vtbl[0](p,1) = destroy)
struct RefP8 {
  char* p;
  ~RefP8() {
    if (p) {
      if (_InterlockedExchangeAdd((long*)(p + 8), -1) == 1) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)p)->DeletingDtor)(p, 1);
    }
  }
};
}
