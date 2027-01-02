// name: ReleasePathingReadLock  // src: GUESS (confidence: medium) (thin wrapper calling BSReadWriteLock::UnlockForRead on one global lock object; pathfinding folder an)
// sub_1411c1290: call sub_140ce3510 on the global object at DAT_1433508f0.
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510
extern "C" char DAT_1433508f0[];

namespace {
// BSTimer: only its destructor is needed here
struct Timer {
    __forceinline ~Timer() { BSReadWriteLock_UnlockForRead(this); }
};
}

extern "C" void sub_1411c1290() throw(...) {
    ((Timer*)g_BSPathing_ComputeApproximatePathingDistance_lock)->~Timer();
}
