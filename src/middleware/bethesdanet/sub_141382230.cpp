// name: bnet::SharedMutex::try_lock_shared  // src: GUESS (confidence: high) (bool wrapper around TryAcquireSRWLockShared (IAT call, result normalised to bool))
// sub_141382230: bool wrapper around TryAcquireSRWLockShared (IAT call, result normalised to bool)
#include <windows.h>

extern "C" bool sub_141382230(RTL_SRWLOCK* srwLock /* src: GUESS (medium) */) {
    return TryAcquireSRWLockShared(srwLock) != 0;
}
