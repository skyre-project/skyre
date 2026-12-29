// name: hkbDetectCloseToGroundModifier::hkbDetectCloseToGroundModifier_140b07820  // src: EXE (constructor, RTTI: sets the vtable of hkbDetectCloseToGroundModifier after hkbNode and the reference count)
// sub_140b07820: hkbDetectCloseToGroundModifier constructor (sets fields, base vtable, calls member ctor at +0x38), returns this.
#include "types/hkbDetectCloseToGroundModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfac8[];

extern "C" hkbDetectCloseToGroundModifier* sub_140b07820(hkbDetectCloseToGroundModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    *(void**)a1 = hkbDetectCloseToGroundModifier_vftable;
    a1->closeToGroundEvent.id = 0xFFFFFFFF;
    a1->closeToGroundEvent.payload = nullptr;
    *(unsigned int*)&a1->closeToGroundHeight = 0x3F000000;
    *(unsigned int*)&a1->raycastDistanceDown = 0x3F4CCCCD;
    a1->collisionFilterInfo = 3;
    *(unsigned short*)&a1->boneIndex = 0xFFFF;
    *(unsigned short*)&a1->animBoneIndex = 0xFFFF;
    *(unsigned char*)&a1->isCloseToGround = 0;
    return a1;
}
