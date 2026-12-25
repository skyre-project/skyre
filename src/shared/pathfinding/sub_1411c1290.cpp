// name: ReleasePathingReadLock  // src: GUESS (confidence: medium) (thin wrapper calling BSReadWriteLock::UnlockForRead on one global lock object; pathfinding folder an)
// sub_1411c1290: call sub_140ce3510 on the global object at DAT_1433508f0.
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" char DAT_1433508f0[];
// sub_140ce3510 is BSReadWriteLock::UnlockForRead (known name, comment only).
extern "C" void sub_1411c1290(void) {
    BSReadWriteLock_UnlockForRead(g_BSPathing_ComputeApproximatePathingDistance_lock);
}
