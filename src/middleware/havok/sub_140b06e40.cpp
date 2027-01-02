// name: hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier  // src: LE_MAP (??0hkbComputeRotationToTargetModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbComputeRotationToTargetModifier,hkbModifier)
// Copy constructor for hkbComputeRotationToTargetModifier: base copy via sub_140adbd30, then vtable and field copy.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbComputeRotationToTargetModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419df580[];

extern "C" void* sub_140b06e40(hkbComputeRotationToTargetModifier* self /* src: GUESS (high) */, hkbComputeRotationToTargetModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = hkbComputeRotationToTargetModifier_vftable;
    (*(__m128*)(unsigned char*)&self->rotationOut) = *(__m128*)&mod->rotationOut;
    (*(__m128*)(unsigned char*)&self->targetPosition) = *(__m128*)&mod->targetPosition;
    (*(__m128*)(unsigned char*)&self->currentPosition) = *(__m128*)&mod->currentPosition;
    (*(__m128*)(unsigned char*)&self->currentRotation) = *(__m128*)&mod->currentRotation;
    (*(__m128*)(unsigned char*)&self->localAxisOfRotation) = *(__m128*)&mod->localAxisOfRotation;
    (*(__m128*)(unsigned char*)&self->localFacingDirection) = *(__m128*)&mod->localFacingDirection;
    *(unsigned char*)&self->resultIsDelta = mod->resultIsDelta;
    return self;
}
