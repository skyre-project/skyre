// name: UnlockGlobalLock  // src: GUESS (confidence: medium) (BSSpinLock::Unlock for the lock at DAT_14219f1e8)
// Gives back one of the calling thread's holds on a global lock.
#include "bs_spin_lock.h"
#include "global_names.h"  // global names

extern "C" clib::BSSpinLock DAT_14219f1e8;

extern "C" void sub_1401b2d00() {
    spinlock::Unlock(&g_TES_lock);
}
