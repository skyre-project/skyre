// name: hkbFootIkModifier::hkbFootIkModifier_140b0a9b0  // src: EXE (constructor, RTTI: sets the vtable of hkbFootIkModifier after hkbNode and the reference count)
// sub_140b0a9b0: hkbFootIkModifier constructor (hkbNode base, member ctor at +0x38), returns this.
#include "types/hkbFootIkModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0558[];
extern "C" char DAT_1419ba810[];

extern "C" char* sub_140b0a9b0(hkbFootIkModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(long long*)&self->variableBindingSet = 0;
    *(long long*)&self->cachedBindables.data = 0;
    *(unsigned int*)&self->cachedBindables.size = 0;
    *(unsigned int*)&self->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&self->areBindablesCached = 0;
    (*(void**)self) = hkbNode_vftable;
    *(long long*)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)(unsigned char*)&self->name);
    self->id = 0xFFFF;
    *(unsigned char*)&self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    (*(void**)self) = hkbFootIkModifier_vftable;
    *(unsigned int*)&self->gains.onOffGain = 0x3E4CCCCD;
    *(unsigned int*)&self->gains.groundAscendingGain = 0x3F800000;
    *(unsigned int*)&self->gains.groundDescendingGain = 0x3F800000;
    *(unsigned int*)&self->gains.footPlantedGain = 0x3F800000;
    *(unsigned int*)&self->gains.footRaisedGain = 0x3F800000;
    *(long long*)&self->gains.footUnlockGain = 0x3F800000;
    *(long long*)&self->gains.errorUpDownBias = 0x3F800000;
    *(long long*)&self->gains.hipOrientationGain = 0;
    *(unsigned int*)&self->gains.ankleOrientationGain = 0x3F000000;
    *(long long*)&self->legs.data = 0;
    *(unsigned int*)&self->legs.size = 0;
    *(unsigned int*)&self->legs.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->raycastDistanceUp = 0x3F000000;
    *(long long*)&self->raycastDistanceDown = 0x3F4CCCCD;
    *(unsigned int*)&self->errorOut = 0;
    (*(__m128*)(unsigned char*)&self->alignWithGroundRotation) = *(__m128*)kVec4_0_0_0_1_copy3;
    *(unsigned int*)&self->verticalOffset = 0;
    self->collisionFilterInfo = 3;
    *(long long*)&self->forwardAlignFraction = 0x3F800000;
    *(long long*)&self->sidewaysSampleWidth = 0x3E4CCCCD;
    *(long long*)&self->internalLegData.data = 0;
    *(unsigned int*)&self->internalLegData.size = 0;
    *(unsigned int*)&self->internalLegData.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->prevIsFootIkEnabled = 0;
    *(unsigned short*)&self->isSetUp = 0;
    *(unsigned int*)&self->timeStep = 0;
    return (char*)self;
}
