// name: hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier  // src: LE_MAP (??0hkbComputeRotationToTargetModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbComputeRotationToTargetModifier,hkbModifier)
// Copy constructor for hkbComputeRotationToTargetModifier: base copy via sub_140adbd30, then vtable and field copy.
#include "types/hkbComputeRotationToTargetModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b06e40_mod: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b06e40_mod {
    unsigned char _pad_0[0x48];
    unsigned char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    unsigned char rotationOut[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char targetPosition[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char currentPosition[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char currentRotation[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char localAxisOfRotation[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char localFacingDirection[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char resultIsDelta;                // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06e40_mod) == 0xB1, "Struct_140b06e40_mod layout");
}

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df580[];

extern "C" void* sub_140b06e40(hkbComputeRotationToTargetModifier* self /* src: GUESS (high) */, Struct_140b06e40_mod* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = hkbComputeRotationToTargetModifier_vftable;
    (*(__m128*)(unsigned char*)&self->rotationOut) = *(__m128*)mod->rotationOut;
    (*(__m128*)(unsigned char*)&self->targetPosition) = *(__m128*)mod->targetPosition;
    (*(__m128*)(unsigned char*)&self->currentPosition) = *(__m128*)mod->currentPosition;
    (*(__m128*)(unsigned char*)&self->currentRotation) = *(__m128*)mod->currentRotation;
    (*(__m128*)(unsigned char*)&self->localAxisOfRotation) = *(__m128*)mod->localAxisOfRotation;
    (*(__m128*)(unsigned char*)&self->localFacingDirection) = *(__m128*)mod->localFacingDirection;
    *(unsigned char*)&self->resultIsDelta = mod->resultIsDelta;
    return self;
}
