// MovementMessageFreezeDirection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageFreezeDirection.h
#include "types/BSPathingStreamRead.h"
#include "types/MovementMessageFreezeDirection.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MovementMessage;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned int DAT_143350ac0;
extern "C" char DAT_141ac4d78[];
extern "C" char DAT_141ac4d48[];
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14121ad90  name: MovementMessageFreezeDirection::GetType  // src: FO4_PDB (MovementMessageFreezeDirection::GetType, Diaphora partial match (Same KOKA hash and constants, ratio 0.757), agrees with candidate rank 1)
// sub_14121ad90: lazily initialises dword_143350AC0 via sub_140ce2240 and returns it.
unsigned int MovementMessageFreezeDirection::GetType_14121ad90() {
    SKD_FN(14121ad90);
    unsigned int v = MovementMessageFreezeDirection_GetClassType_icrc;
    if (v == 0) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageFreezeDirection_GetClassType_icrc, str_MovementMessageFreezeDirection, 0);
        v = MovementMessageFreezeDirection_GetClassType_icrc;
    }
    return v;
}

// sub_14121ae30  name: MovementMessageFreezeDirection::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
unsigned int MovementMessageFreezeDirection::Read(char* source /* src: GUESS (low) */) {
    SKD_FN(14121ae30);
    unsigned int value = 0;  // src: GUESS (medium)
    ((BSPathingStreamRead*)source)->DoRead_4((void*)&value);
    unsigned int result = value;  // src: GUESS (medium)
    this->freeze = value;
    return result;
}

// sub_14121ae70  name: MovementMessageFreezeDirection::`scalar deleting destructor'  // src: LE_MAP (??_GMovementMessageFreezeDirection@@UAEPAXI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14121ae70: MovementMessageFreezeDirection scalar deleting dtor (vptr set, base dtor, optional sized delete 0x18)
MovementMessageFreezeDirection* MovementMessageFreezeDirection::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121ae70);
    *((void**)this) = MovementMessageFreezeDirection_vftable;
    MovementMessage_dtor(this);  // src: GUESS (low)
    // bit 0 set: scalar deleting variant, free the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14121add0  name: MovementMessageFreezeDirection::GetClassType  // src: LE_MAP (order: between 14121ad90 and 14121ae70, callees or strings agree)
// Lazy-initialises a 32-bit global from a named string via sub_140ce2240, then returns it.
// static
unsigned MovementMessageFreezeDirection::GetClassType() {
    SKD_FN(14121add0);
    if (!(*(unsigned*)&MovementMessageFreezeDirection_GetClassType_icrc)) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned*)&MovementMessageFreezeDirection_GetClassType_icrc), str_MovementMessageFreezeDirection, 0);
    }
    return (*(unsigned*)&MovementMessageFreezeDirection_GetClassType_icrc);
}

// sub_14121ae10  name: MovementMessageFreezeDirection::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14121ae10: tail-calls a2->vfunc_20(*(unsigned int*)((char*)a1 + 0x10))
int64_t MovementMessageFreezeDirection::Write_14121ae10(PathingStreamSaveGame* pathingStreamSaveGame) {
    SKD_FN(14121ae10);
    unsigned int val = this->freeze;
    return pathingStreamSaveGame->DoWrite_4(val);
}
