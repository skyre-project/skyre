// name: ReleaseWriteLockSlot  // src: GUESS (confidence: medium) (loads a lock pointer from slot, calls UnlockForWrite if non-null)
#include "skd_ints.h"
// sub_14017b5b0 -- release helper: v = *p; if (v) sub_140ce3520(v). Retail has -2 EH state + nop after call.
// sub_140ce3520 is BSReadWriteLock::UnlockForWrite (comment only).

extern "C" void BSReadWriteLock_UnlockForWrite(void* obj);  // 140ce3520

extern "C" void sub_14017b5b0(s64* slot /* src: GUESS (medium) */) {
    long long lock = *slot;  // src: GUESS (medium)
    if (lock != 0) {
        try {
            BSReadWriteLock_UnlockForWrite((void*)lock);
        } catch (...) {
            throw;
        }
    }
}
