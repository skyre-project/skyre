// name: hkbLookAtModifier::hkbLookAtModifier_140b13940  // src: EXE (constructor, RTTI: sets the vtable of hkbLookAtModifier after hkbNode and the reference count)
#include "types/hkbLookAtModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0ef8[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_141865b90[];
extern "C" char DAT_14181aba0[];
extern "C" hkbLookAtModifier* sub_140b13940(hkbLookAtModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    *(void**)self = hkbLookAtModifier_vftable;
    _mm_store_ps((float*)&self->targetWS, _mm_load_ps((float*)kVec4_Zero_copy2));
    _mm_store_ps((float*)&self->headForwardLS, _mm_load_ps((float*)kVec4_0_1_0_0));
    _mm_store_ps((float*)&self->neckForwardLS, _mm_load_ps((float*)kVec4_0_1_0_0));
    _mm_store_ps((float*)&self->neckRightLS, _mm_load_ps((float*)kVec4_1_0_0_0));
    _mm_store_ps((float*)&self->eyePositionHS, _mm_setzero_ps());
    *(unsigned int*)&self->newTargetGain = 0x3E4CCCCD;
    *(unsigned int*)&self->onGain = 0x3D4CCCCD;
    *(unsigned int*)&self->offGain = 0x3D4CCCCD;
    *(unsigned int*)&self->limitAngleDegrees = 0x42340000;
    *(unsigned int*)&self->limitAngleLeft = 0x42B40000;
    *(unsigned int*)&self->limitAngleRight = 0xC2B40000;
    *(unsigned int*)&self->limitAngleUp = 0x41F00000;
    *(unsigned int*)&self->limitAngleDown = 0xC1F00000;
    *(unsigned short*)&self->headIndex = 0xFFFF;
    *(unsigned short*)&self->neckIndex = 0xFFFF;
    *(unsigned short*)&self->isOn = 1;
    *(unsigned char*)&self->isTargetInsideLimitCone = 0;
    _mm_store_ps((float*)&self->lookAtLastTargetWS, _mm_load_ps((float*)kVec4_Zero_copy2));
    *(unsigned int*)&self->lookAtWeight = 0;
    return self;
}
