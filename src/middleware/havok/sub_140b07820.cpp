// name: hkbDetectCloseToGroundModifier::hkbDetectCloseToGroundModifier_140b07820  // src: EXE (constructor, RTTI: sets the vtable of hkbDetectCloseToGroundModifier after hkbNode and the reference count)
// sub_140b07820: hkbDetectCloseToGroundModifier constructor (sets fields, base vtable, calls member ctor at +0x38), returns this.
#include "types/hkbDetectCloseToGroundModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfac8[];

extern "C" hkbDetectCloseToGroundModifier* sub_140b07820(hkbDetectCloseToGroundModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    *(void**)self = hkbDetectCloseToGroundModifier_vftable;
    self->closeToGroundEvent.id = 0xFFFFFFFF;
    self->closeToGroundEvent.payload = nullptr;
    *(unsigned int*)&self->closeToGroundHeight = 0x3F000000;
    *(unsigned int*)&self->raycastDistanceDown = 0x3F4CCCCD;
    self->collisionFilterInfo = 3;
    *(unsigned short*)&self->boneIndex = 0xFFFF;
    *(unsigned short*)&self->animBoneIndex = 0xFFFF;
    *(unsigned char*)&self->isCloseToGround = 0;
    return self;
}
