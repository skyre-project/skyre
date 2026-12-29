// name: hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier  // src: LE_MAP (??0hkbComputeRotationToTargetModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbComputeRotationToTargetModifier,hkbModifier)
// Copy constructor for hkbComputeRotationToTargetModifier: base copy via sub_140adbd30, then vtable and field copy.
#include "types/hkbComputeRotationToTargetModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b06e40_mod: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b06e40_mod {
    unsigned char _pad_0[0x48];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB0;                // B0
};
static_assert(sizeof(Struct_140b06e40_mod) == 0xB1, "Struct_140b06e40_mod layout");
}

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df580[];

extern "C" void* sub_140b06e40(hkbComputeRotationToTargetModifier* a1, Struct_140b06e40_mod* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)mod);
    (*(void**)a1) = hkbModifier_vftable;
    *(unsigned char*)&a1->enable = mod->unk48;
    (*(void**)a1) = hkbComputeRotationToTargetModifier_vftable;
    (*(__m128*)(unsigned char*)&a1->rotationOut) = *(__m128*)mod->unk50;
    (*(__m128*)(unsigned char*)&a1->targetPosition) = *(__m128*)mod->unk60;
    (*(__m128*)(unsigned char*)&a1->currentPosition) = *(__m128*)mod->unk70;
    (*(__m128*)(unsigned char*)&a1->currentRotation) = *(__m128*)mod->unk80;
    (*(__m128*)(unsigned char*)&a1->localAxisOfRotation) = *(__m128*)mod->unk90;
    (*(__m128*)(unsigned char*)&a1->localFacingDirection) = *(__m128*)mod->unkA0;
    *(unsigned char*)&a1->resultIsDelta = mod->unkB0;
    return a1;
}
