// name: ReleaseReadLockIfHeld  // src: GUESS (confidence: medium) (loads a pointer from *p, and only if nonzero calls BSReadWriteLock::UnlockForRead on it)
#include "skd_ints.h"
// sub_14017b590 -- release helper: v = *p; if (v) sub_140ce3510(v). Retail has -2 EH state + nop after call.

extern "C" void BSReadWriteLock_UnlockForRead(void* obj);  // 140ce3510

extern "C" void sub_14017b590(s64* lockSlot /* src: GUESS (medium) */) {
    long long lock = *lockSlot;  // src: GUESS (medium) (pointer read from the slot, passed to UnlockForRead)
    if (lock != 0) {
        try {
            BSReadWriteLock_UnlockForRead((void*)lock);
        } catch (...) {
            throw;
        }
    }
}
