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
extern "C" hkbLookAtModifier* sub_140b13940(hkbLookAtModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = nullptr;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    *(void**)a1 = hkbLookAtModifier_vftable;
    _mm_store_ps((float*)&a1->targetWS, _mm_load_ps((float*)kVec4_Zero_copy2));
    _mm_store_ps((float*)&a1->headForwardLS, _mm_load_ps((float*)kVec4_0_1_0_0));
    _mm_store_ps((float*)&a1->neckForwardLS, _mm_load_ps((float*)kVec4_0_1_0_0));
    _mm_store_ps((float*)&a1->neckRightLS, _mm_load_ps((float*)kVec4_1_0_0_0));
    _mm_store_ps((float*)&a1->eyePositionHS, _mm_setzero_ps());
    *(unsigned int*)&a1->newTargetGain = 0x3E4CCCCD;
    *(unsigned int*)&a1->onGain = 0x3D4CCCCD;
    *(unsigned int*)&a1->offGain = 0x3D4CCCCD;
    *(unsigned int*)&a1->limitAngleDegrees = 0x42340000;
    *(unsigned int*)&a1->limitAngleLeft = 0x42B40000;
    *(unsigned int*)&a1->limitAngleRight = 0xC2B40000;
    *(unsigned int*)&a1->limitAngleUp = 0x41F00000;
    *(unsigned int*)&a1->limitAngleDown = 0xC1F00000;
    *(unsigned short*)&a1->headIndex = 0xFFFF;
    *(unsigned short*)&a1->neckIndex = 0xFFFF;
    *(unsigned short*)&a1->isOn = 1;
    *(unsigned char*)&a1->isTargetInsideLimitCone = 0;
    _mm_store_ps((float*)&a1->lookAtLastTargetWS, _mm_load_ps((float*)kVec4_Zero_copy2));
    *(unsigned int*)&a1->lookAtWeight = 0;
    return a1;
}
