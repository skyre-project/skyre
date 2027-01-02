// name: BSRecursiveLock::Unlock  // src: GUESS (confidence: medium) (owner tid at +0 and recursion count at +4; decrements or clears on release, mfence, returns caller t)
// Recursive spin-lock release: owner tid at +0, recursion count at +4.
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>
// sub_140517560 -- release a recursive owner/count lock: if the calling thread owns it, drop one level (clear the owner at depth 1).
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void sub_140517560(unsigned* lock /* src: GUESS (medium) */) {
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}
