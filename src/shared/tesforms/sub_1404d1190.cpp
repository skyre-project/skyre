// name: TESForm_UnlockGlobalFormReadLock  // src: GUESS (confidence: low) (thin wrapper calling BSReadWriteLock::UnlockForRead on global DAT_1431ecc80)
// sub_1404d1190: calls sub_140ce3510 with the address of DAT_1431ecc80 (EH-framed thunk).
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char DAT_1431ecc80[];

extern "C" void sub_1404d1190() {
    try {
        // sub_140ce3510 is BSReadWriteLock::UnlockForRead (known callee name); DAT_1431ecc80 is the lock.
        BSReadWriteLock_UnlockForRead(UpdateLock);
    } catch (...) {
        throw;
    }
}
