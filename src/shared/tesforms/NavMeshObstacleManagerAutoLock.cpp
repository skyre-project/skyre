// NavMeshObstacleManagerAutoLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManagerAutoLock.h
#include "types/NavMeshObstacleManagerAutoLock.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431ecc80[];
extern "C" void BSReadWriteLock_LockForRead(void* lock);

// sub_1404d1160  name: NavMeshObstacleManagerAutoLock::NavMeshObstacleManagerAutoLock  // src: FO4_PDB (order: between 1404c96a0 and 1404d3870; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 30, here 30)
long long NavMeshObstacleManagerAutoLock::Construct_1404d1160() {
    SKD_FN(1404d1160);
    s64 first /* src: GUESS (low) */ = (s64)this;
    // Takes the global form table lock for read; the argument is returned unchanged.
    BSReadWriteLock_LockForRead(UpdateLock);
    return first;  // src: GUESS (low)
}
