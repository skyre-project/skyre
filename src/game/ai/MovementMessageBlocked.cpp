// MovementMessageBlocked: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageBlocked.h
#include "types/MovementMessageBlocked.h"
#include "global_names.h"  // global names
struct MovementMessage;
extern "C" unsigned DAT_143350aa0;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" char DAT_141ac49c0[];
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac49f0[];

// sub_141218730  name: MovementMessageBlocked::GetType  // src: FO4_PDB (MovementMessageBlocked::GetType, Diaphora partial match (Same KOKA hash and constants, ratio 0.757), agrees with candidate rank 1)
unsigned MovementMessageBlocked::GetType_141218730() {
    SKD_FN(141218730);
    unsigned cached = MovementMessageBlocked_GetClassType_icrc;  // src: GUESS (medium) snapshot of the global before the lazy-init check
    if (!MovementMessageBlocked_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageBlocked_GetClassType_icrc, "MovementMessageBlocked", 0);
        return MovementMessageBlocked_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1412187f0  name: MovementMessageBlocked::`vector deleting destructor'  // src: LE_MAP (??_EMovementMessageBlocked@@UAEPAXI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
MovementMessageBlocked* MovementMessageBlocked::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412187f0);
    *((void**)this) = MovementMessageBlocked_vftable;
    MovementMessage_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_141218770  name: MovementMessageBlocked::GetClassType  // src: LE_MAP (order: between 141218730 and 1412187f0, callees or strings agree)
// sub_141218770: lazy-init the MovementMessageBlocked global dword and return it.
// static
unsigned int MovementMessageBlocked::GetClassType() {
    SKD_FN(141218770);
    unsigned int value = (*(unsigned int*)&MovementMessageBlocked_GetClassType_icrc);  // src: GUESS (medium)
    if (!value) {
        // Initialise the global on first use, then re-read it.
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned int*)&MovementMessageBlocked_GetClassType_icrc), str_MovementMessageBlocked, 0);
        return (*(unsigned int*)&MovementMessageBlocked_GetClassType_icrc);
    }
    return value;  // src: GUESS (low)
}
