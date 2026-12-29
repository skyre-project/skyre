// hkMultiThreadCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMultiThreadCheck.h
#include "types/hkMultiThreadCheck.h"
#include "global_names.h"  // global names
namespace {
// Struct_140aa96a0_self: a record only this function uses, as far as it is known; src: SHAPE (used as hkMultiThreadCheck by the code it comes from or goes to, field names from there)
struct Struct_140aa96a0_self {
    unsigned int threadId;  // 00
    unsigned char _pad_4[0x4];
    unsigned short markCount;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140aa96a0_self) == 0x10, "Struct_140aa96a0_self layout");
}
extern "C" void* DAT_14325a8f8;

// sub_140aa96a0  name: hkMultiThreadCheck::enableChecks  // src: LE_MAP (?enableChecks@hkMultiThreadCheck@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Havok multi-thread-check reset: unless checking is enabled (bit 15 clear and the global check
// object present), mark the check word as unmarked (0xFFFFFFF1) and clear the mark count.
void hkMultiThreadCheck::enableChecks() {
    SKD_FN(140aa96a0);
    Struct_140aa96a0_self* self = (Struct_140aa96a0_self*)this;
    if ((self->markCount & 0x8000) == 0 && hkMultiThreadCheck_m_criticalSection != 0)
        return;
    self->threadId = 0xFFFFFFF1u;
    self->markCount = 0;
}
