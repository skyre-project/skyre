// name: LockRecord::ReleaseRecursive  // src: GUESS (confidence: medium) (owner thread id at +0, recursion count at +4)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/_nested.h"

extern "C" void sub_14017b5d0(s64* lockRef /* src: GUESS (medium) */) {
    clib::BSSpinLock* lockRecord = (clib::BSSpinLock*)(*lockRef);  // src: GUESS (medium)
    if (lockRecord) {
        _mm_lfence();
        // Only the owning thread may release the lock.
        if (*(volatile long*)&lockRecord->owningThread == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockRecord->lockCount == 1) {
                // Last recursion level: clear the owner, then drop the count to zero.
                lockRecord->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockRecord->lockCount, 0, 1);
            } else {
                // Nested acquire: just decrement the recursion count.
                _InterlockedDecrement((volatile long*)&lockRecord->lockCount);
            }
        }
    }
}
