// name: hkbTwistModifier::hkbTwistModifier_140b19380  // src: EXE (constructor, RTTI: sets the vtable of hkbTwistModifier after hkbNode and the reference count)
// sub_140b19380: hkbTwistModifier constructor (sets hkbNode vtable, sub-object at +0x38, derived vtable, default fields)
#include "types/hkbTwistModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e21d8[];
extern "C" char DAT_14181aba0[];

extern "C" hkbTwistModifier* sub_140b19380(hkbTwistModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    *(unsigned int*)&self->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    *(void**)self = hkbTwistModifier_vftable;
    (*(__m128*)&self->axisOfRotation.x) = *(__m128*)kVec4_1_0_0_0;
    *(unsigned int*)&self->twistAngle = 0;
    *(unsigned short*)&self->startBoneIndex = 0xFFFF;
    *(unsigned short*)&self->endBoneIndex = 0xFFFF;
    *(unsigned short*)&self->setAngleMethod = 0;
    *(unsigned char*)&self->isAdditive = 1;
    self->boneChainIndices.data = nullptr;
    self->boneChainIndices.size = 0;
    self->boneChainIndices.capacityAndFlags = 0x80000000;
    self->parentBoneIndices.data = nullptr;
    self->parentBoneIndices.size = 0;
    *(unsigned int*)&self->parentBoneIndices.capacityAndFlags = 0x80000000;
    self->userData |= 1ULL;
    return self;
}
