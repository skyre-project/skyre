// SpinLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpinLock.h
#include "types/SpinLock.h"
#include "bs_spin_lock.h"
#include "global_names.h"  // global names
extern "C" clib::BSSpinLock DAT_143337850;
extern "C" void hkReferencedObject_unlockAll(void);

// sub_141082ca0  name: SpinLock::Release  // src: GUESS (confidence: high) (matching release for named SpinLock::Acquire; owner-thread check, recursion count decrement, CAS to )
// Unlocks what sub_141082bf0 locked.
// static
void SpinLock::Release() {
    SKD_FN(141082ca0);
    spinlock::Unlock(&g_SpinLock_int);
    hkReferencedObject_unlockAll();
}
