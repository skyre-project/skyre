// name: BSRecursiveLock::Unlock  // src: GUESS (confidence: medium) (owner tid at +0 and recursion count at +4; decrements or clears on release, mfence, returns caller t)
// Recursive spin-lock release: owner tid at +0, recursion count at +4.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140517560_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140517560_lock {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140517560_lock) == 0x8, "Struct_140517560_lock layout");
}

extern "C" unsigned int sub_140517560(Struct_140517560_lock* lock /* src: GUESS (medium) */) {
    _mm_lfence();
    unsigned int threadId = GetCurrentThreadId();  // src: GUESS (high)
    // Only the owning thread may release; a non-owner falls through and returns its own id.
    if (*(volatile long*)&lock->ownerThread == (long)threadId) {
        if (*(volatile long*)&lock->lockCount == 1) {
            lock->ownerThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}
