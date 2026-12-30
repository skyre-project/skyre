// name: BSRecursiveLock::Unlock  // src: GUESS (confidence: medium) (owner-thread check, decrements recursion count, CAS-releases owner on last level)
// Recursive lock release: owner check, decrement recursion count or CAS-release on last level.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1414d6700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d6700_self {
    unsigned char _pad_0[0x14];
    unsigned int owningThread;                 // 14  src: GUESS (medium)
    int lockCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414d6700_self) == 0x20, "Struct_1414d6700_self layout");
}

extern "C" DWORD sub_1414d6700(Struct_1414d6700_self* self /* src: GUESS (high) */) {
    DWORD threadId;  // src: GUESS (high)
    _mm_lfence();
    threadId = GetCurrentThreadId();
    if ((DWORD)self->owningThread == threadId) {
        // Only the owning thread may release.
        if ((long)self->lockCount == 1) {
            self->owningThread = 0;
            // Publish the cleared owner before the CAS releases the count.
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&self->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&self->lockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}
