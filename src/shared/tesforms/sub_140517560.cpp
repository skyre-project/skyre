// name: BSRecursiveLock::Unlock  // src: GUESS (confidence: medium) (owner tid at +0 and recursion count at +4; decrements or clears on release, mfence, returns caller t)
// Recursive spin-lock release: owner tid at +0, recursion count at +4.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140517560_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140517560_lock {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_140517560_lock) == 0x8, "Struct_140517560_lock layout");
}

extern "C" unsigned int sub_140517560(Struct_140517560_lock* lock /* src: GUESS (medium) */) {
    _mm_lfence();
    unsigned int threadId = GetCurrentThreadId();  // src: GUESS (high)
    // Only the owning thread may release; a non-owner falls through and returns its own id.
    if (*(volatile long*)&lock->unk00 == (long)threadId) {
        if (*(volatile long*)&lock->unk04 == 1) {
            lock->unk00 = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lock->unk04, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->unk04);
        }
    }
    return threadId;  // src: GUESS (low)
}
