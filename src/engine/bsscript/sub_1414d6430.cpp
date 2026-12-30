// name: ReleaseRecursiveLock  // src: GUESS (confidence: medium) (owner-thread check at +0x14, recursion count at +0x18 decremented, owner cleared on last release)
// Recursive lock release: owner-thread check, recursion count at +0x18, owner cleared on last release.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1414d6430_lockObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d6430_lockObj {
    unsigned char _pad_0[0x14];
    unsigned int owningThread;                 // 14  src: GUESS (medium)
    unsigned int lockCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414d6430_lockObj) == 0x20, "Struct_1414d6430_lockObj layout");
}

extern "C" void sub_1414d6430(s64* lockPtr /* src: GUESS (medium) */) {
    Struct_1414d6430_lockObj* lockObj = (Struct_1414d6430_lockObj*)(*lockPtr);  // src: GUESS (medium) lock object pointer stored in *lockPtr
    if (lockObj) {
        _mm_lfence();
        // +0x14 holds the owning thread id, +0x18 the recursion count
        if (*(volatile DWORD*)&lockObj->owningThread == GetCurrentThreadId()) {
            if (*(volatile LONG*)&lockObj->lockCount == 1) {
                // last release: clear owner before dropping the count
                lockObj->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile LONG*)&lockObj->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile LONG*)&lockObj->lockCount);
            }
        }
    }
}
