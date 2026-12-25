// ExpiredNavmeshesAutoReadLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExpiredNavmeshesAutoReadLock.h
#include "types/ExpiredNavmeshesAutoReadLock.h"
#include "global_names.h"  // global names
// sub_1411c1260: take a read lock on a global object, then pass the input through.
// Opaque_1411c1260_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c1260_input;
extern "C" void BSReadWriteLock_LockForRead(void*);
extern "C" char DAT_1433508f0[];

// sub_1411c1260  name: ExpiredNavmeshesAutoReadLock::ExpiredNavmeshesAutoReadLock  // src: FO4_PDB (ExpiredNavmeshesAutoReadLock::ExpiredNavmeshesAutoReadLock, Diaphora partial match (Local affinity, ratio 0.844), agrees with candidate rank 1)
// sub_1411c1260: take a read lock on a global object, then pass the input through.
void* ExpiredNavmeshesAutoReadLock::Construct_1411c1260() {
    SKD_FN(1411c1260);
    Opaque_1411c1260_input* input /* src: GUESS (low) */ = (Opaque_1411c1260_input*)this;
    BSReadWriteLock_LockForRead(g_BSPathing_ComputeApproximatePathingDistance_lock);
    return input;  // src: GUESS (low)
}
