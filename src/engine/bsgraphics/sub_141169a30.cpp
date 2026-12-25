// name: BSReentrantSpinLock::LockOrUnlock  // src: GUESS (confidence: low) (recursive owner-tid spin-acquire, then depth decrement and release branch on the same lock globals)
// Counts the counter at 160 down by one, under the lock of the object.
#include "bs_spin_lock.h"
#include "types/Struct_1411693c0.h"
#include "global_names.h"  // global names

extern "C" clib::BSSpinLock DAT_14333b050;

extern "C" void sub_141169a30(Struct_1411693c0* self) {
    spinlock::Lock(&g_UI_pFastSpinLock);
    --self->unk160;
    spinlock::Unlock(&g_UI_pFastSpinLock);
}
