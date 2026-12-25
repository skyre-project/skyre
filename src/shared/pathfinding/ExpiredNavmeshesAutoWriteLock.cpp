// ExpiredNavmeshesAutoWriteLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExpiredNavmeshesAutoWriteLock.h
#include "types/ExpiredNavmeshesAutoWriteLock.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" char DAT_1433508f0[];

// sub_1411c12c0  name: ExpiredNavmeshesAutoWriteLock::ExpiredNavmeshesAutoWriteLock  // src: LE_MAP (order: between 1411c1260 and 1411c15a0, callees or strings agree)
long long ExpiredNavmeshesAutoWriteLock::Construct_1411c12c0() {
    SKD_FN(1411c12c0);
    s64 object /* src: GUESS (low) */ = (s64)this;
    BSReadWriteLock_LockForWrite(g_BSPathing_ComputeApproximatePathingDistance_lock);
    return object;  // src: GUESS (low)
}
