// name: hkbComputeRotationFromAxisAngleModifier::hkbComputeRotationFromAxisAngleModifier  // src: LE_MAP (??0hkbComputeRotationFromAxisAngleModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbComputeRotationFromAxisAngleModifier,hkbModifier)
// copy ctor: hkbComputeRotationFromAxisAngleModifier(const hkbComputeRotationFromAxisAngleModifier& src) (sub_140b06c30)
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b06c30_mod: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b06c30_mod {
    unsigned char _pad_0[0x48];
    unsigned char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    unsigned char rotationOut[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char axis[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int angleDegrees;                 // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06c30_mod) == 0x74, "Struct_140b06c30_mod layout");
}

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df3c8[];

extern "C" void* sub_140b06c30(hkbComputeRotationFromAxisAngleModifier* self /* src: GUESS (high) */, Struct_140b06c30_mod* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = hkbComputeRotationFromAxisAngleModifier_vftable;
    (*(__m128*)(unsigned char*)&self->rotationOut) = *(__m128*)mod->rotationOut;
    (*(__m128*)(unsigned char*)&self->axis) = *(__m128*)mod->axis;
    *(unsigned int*)&self->angleDegrees = mod->angleDegrees;
    return self;
}
