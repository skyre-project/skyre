// name: LockRecord::ReleaseRecursive  // src: GUESS (confidence: medium) (owner thread id at +0, recursion count at +4)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14017b5d0_lockRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b5d0_lockRecord {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017b5d0_lockRecord) == 0x8, "Struct_14017b5d0_lockRecord layout");
}

extern "C" void sub_14017b5d0(s64* lockRef /* src: GUESS (medium) */) {
    Struct_14017b5d0_lockRecord* lockRecord = (Struct_14017b5d0_lockRecord*)(*lockRef);  // src: GUESS (medium)
    if (lockRecord) {
        _mm_lfence();
        // Only the owning thread may release the lock.
        if (*(volatile long*)&lockRecord->ownerThread == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockRecord->lockCount == 1) {
                // Last recursion level: clear the owner, then drop the count to zero.
                lockRecord->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockRecord->lockCount, 0, 1);
            } else {
                // Nested acquire: just decrement the recursion count.
                _InterlockedDecrement((volatile long*)&lockRecord->lockCount);
            }
        }
    }
}
