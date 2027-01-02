// name: hkbComputeRotationFromAxisAngleModifier::hkbComputeRotationFromAxisAngleModifier  // src: LE_MAP (??0hkbComputeRotationFromAxisAngleModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbComputeRotationFromAxisAngleModifier,hkbModifier)
// copy ctor: hkbComputeRotationFromAxisAngleModifier(const hkbComputeRotationFromAxisAngleModifier& src) (sub_140b06c30)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df3c8[];

extern "C" void* sub_140b06c30(hkbComputeRotationFromAxisAngleModifier* self /* src: GUESS (high) */, hkbComputeRotationFromAxisAngleModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = hkbComputeRotationFromAxisAngleModifier_vftable;
    (*(__m128*)(unsigned char*)&self->rotationOut) = *(__m128*)&mod->rotationOut;
    (*(__m128*)(unsigned char*)&self->axis) = *(__m128*)&mod->axis;
    *(unsigned int*)&self->angleDegrees = (*(unsigned int*)&mod->angleDegrees);
    return self;
}
