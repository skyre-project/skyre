// name: hkbFootIkModifier::hkbFootIkModifier_140b0a9b0  // src: EXE (constructor, RTTI: sets the vtable of hkbFootIkModifier after hkbNode and the reference count)
// sub_140b0a9b0: hkbFootIkModifier constructor (hkbNode base, member ctor at +0x38), returns this.
#include "types/hkbFootIkModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0558[];
extern "C" char DAT_1419ba810[];

extern "C" char* sub_140b0a9b0(hkbFootIkModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    *(long long*)&a1->variableBindingSet = 0;
    *(long long*)&a1->cachedBindables.data = 0;
    *(unsigned int*)&a1->cachedBindables.size = 0;
    *(unsigned int*)&a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a1->areBindablesCached = 0;
    (*(void**)a1) = hkbNode_vftable;
    *(long long*)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)(unsigned char*)&a1->name);
    a1->id = 0xFFFF;
    *(unsigned char*)&a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    (*(void**)a1) = hkbFootIkModifier_vftable;
    *(unsigned int*)&a1->gains.onOffGain = 0x3E4CCCCD;
    *(unsigned int*)&a1->gains.groundAscendingGain = 0x3F800000;
    *(unsigned int*)&a1->gains.groundDescendingGain = 0x3F800000;
    *(unsigned int*)&a1->gains.footPlantedGain = 0x3F800000;
    *(unsigned int*)&a1->gains.footRaisedGain = 0x3F800000;
    *(long long*)&a1->gains.footUnlockGain = 0x3F800000;
    *(long long*)&a1->gains.errorUpDownBias = 0x3F800000;
    *(long long*)&a1->gains.hipOrientationGain = 0;
    *(unsigned int*)&a1->gains.ankleOrientationGain = 0x3F000000;
    *(long long*)&a1->legs.data = 0;
    *(unsigned int*)&a1->legs.size = 0;
    *(unsigned int*)&a1->legs.capacityAndFlags = 0x80000000;
    *(unsigned int*)&a1->raycastDistanceUp = 0x3F000000;
    *(long long*)&a1->raycastDistanceDown = 0x3F4CCCCD;
    *(unsigned int*)&a1->errorOut = 0;
    (*(__m128*)(unsigned char*)&a1->alignWithGroundRotation) = *(__m128*)kVec4_0_0_0_1_copy3;
    *(unsigned int*)&a1->verticalOffset = 0;
    a1->collisionFilterInfo = 3;
    *(long long*)&a1->forwardAlignFraction = 0x3F800000;
    *(long long*)&a1->sidewaysSampleWidth = 0x3E4CCCCD;
    *(long long*)&a1->internalLegData.data = 0;
    *(unsigned int*)&a1->internalLegData.size = 0;
    *(unsigned int*)&a1->internalLegData.capacityAndFlags = 0x80000000;
    *(unsigned int*)&a1->prevIsFootIkEnabled = 0;
    *(unsigned short*)&a1->isSetUp = 0;
    *(unsigned int*)&a1->timeStep = 0;
    return (char*)a1;
}
