// name: pathfinding_StaticLockUnlockAtExit  // src: GUESS (confidence: low) (thunk calls UnlockForWrite on one global lock object, wrapped in EH rethrow; likely static cleanup)
// sub_1411c12f0: static-init thunk; calls sub_140ce3520(&DAT_1433508f0) under an EH frame.
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520: BSReadWriteLock::UnlockForWrite (known name, comment only)
extern "C" char DAT_1433508f0[];

extern "C" void sub_1411c12f0(void) {
    try {
        BSReadWriteLock_UnlockForWrite(g_BSPathing_ComputeApproximatePathingDistance_lock);
    } catch (...) {
        throw;  // rethrow unchanged; the EH frame is kept for the static-init path
    }
}
