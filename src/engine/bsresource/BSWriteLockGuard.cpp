// BSWriteLockGuard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWriteLockGuard.h
#include "types/BSWriteLockGuard.h"
#include "types/Struct_140ec7e70.h"
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock /* src: GUESS (medium) */);

// sub_140ed78a0  name: BSWriteLockGuard::~BSWriteLockGuard  // src: GUESS (confidence: medium) (null-checks slot, then calls UnlockForWrite; scope-guard cleanup pattern)
// sub_140ed78a0 -- if (*p) sub_140ce3520(*p).  Retail homes the -2 EH state (scope guard).
// The callee is BSReadWriteLock::UnlockForWrite (known name, comment only).
void BSWriteLockGuard::Destruct_140ed78a0() {
    SKD_FN(140ed78a0);
    Struct_140ec7e70* lockSlot /* src: GUESS (medium) */ = (Struct_140ec7e70*)this;
    if (lockSlot->lock != nullptr) BSReadWriteLock_UnlockForWrite(lockSlot->lock);
}
