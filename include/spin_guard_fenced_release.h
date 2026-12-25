// spin_guard_fenced_release.h -- recursive thread-id spin lock guard (word0 = owner thread id, word1 = recursion count); acquire is
// done by the callee sub_140199fa0(&g.l, lockaddr), release is inlined here.
#pragma once
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
namespace {
struct SpinG19 {
  unsigned* l;
  ~SpinG19() {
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
