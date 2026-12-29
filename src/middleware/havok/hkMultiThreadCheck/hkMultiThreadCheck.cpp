// hkMultiThreadCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMultiThreadCheck.h
#include "types/hkMultiThreadCheck.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* DAT_14325a8f8;

// sub_140aa96a0  name: hkMultiThreadCheck::enableChecks  // src: LE_MAP (?enableChecks@hkMultiThreadCheck@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Havok multi-thread-check reset: unless checking is enabled (bit 15 clear and the global check
// object present), mark the check word as unmarked (0xFFFFFFF1) and clear the mark count.
void hkMultiThreadCheck::enableChecks() {
    SKD_FN(140aa96a0);
    clib::hkMultiThreadCheck* self = (clib::hkMultiThreadCheck*)this;
    if ((self->markCount & 0x8000) == 0 && hkMultiThreadCheck_m_criticalSection != 0)
        return;
    self->threadId = 0xFFFFFFF1u;
    self->markCount = 0;
}
