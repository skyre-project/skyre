// name: hkbMoveCharacterModifier::hkbMoveCharacterModifier  // src: LE_MAP (??0hkbMoveCharacterModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbMoveCharacterModifier)
#include "types/hkbMoveCharacterModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b14750_that: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b14750_that {
    unsigned char _pad_0[0x48];
    char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    unsigned char offsetPerSecondMS[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b14750_that) == 0x58, "Struct_140b14750_that layout");
}

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1158[];

// hkbMoveCharacterModifier copy constructor: base copy, copy flag byte and 16-byte block, reset +0x60.
extern "C" void* sub_140b14750(hkbMoveCharacterModifier* self /* src: GUESS (high) */, Struct_140b14750_that* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    (*(void**)self) = hkbModifier_vftable;
    *(char*)&self->enable = that->enable;
    (*(void**)self) = hkbMoveCharacterModifier_vftable;
    (*(__m128*)(unsigned char*)&self->offsetPerSecondMS) = *(__m128*)&that->offsetPerSecondMS;
    *(int*)&self->timeSinceLastModify = 0;
    return self;
}
