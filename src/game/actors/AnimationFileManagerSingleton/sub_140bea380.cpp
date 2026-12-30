// name: BSAutoLock::Unlock  // src: GUESS (confidence: low) (guard flag at +0x60 gates releasing a recursive owner/count lock pointed to by +0x58)
// Recursive lock release: if the current thread owns the lock at [self+0x58], drop one recursion level (clearing owner on the last).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140bea380_recursiveLock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bea380_recursiveLock {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bea380_recursiveLock) == 0x8, "Struct_140bea380_recursiveLock layout");
}

namespace {
// Struct_140bea380_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bea380_self {
    unsigned char _pad_0[0x58];
    void* recursiveLock;                        // 58  src: GUESS (low)
    char isLocked;                         // 60  src: GUESS (medium)
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140bea380_self) == 0x68, "Struct_140bea380_self layout");
}

extern "C" __declspec(dllimport) DWORD GetCurrentThreadId(void);

extern "C" void sub_140bea380(Struct_140bea380_self* self /* src: GUESS (low) */) {
    if (self->isLocked) {
        volatile Struct_140bea380_recursiveLock* recursiveLock = (Struct_140bea380_recursiveLock*)self->recursiveLock;  // src: GUESS (medium)
        if (recursiveLock) {
            _mm_lfence();
            if ((unsigned)*(volatile long*)recursiveLock == GetCurrentThreadId()) {
                if (*(volatile long*)recursiveLock->lockCount == 1) {
                    *(volatile long*)recursiveLock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)recursiveLock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)recursiveLock->lockCount);
                }
            }
        }
    }
}
