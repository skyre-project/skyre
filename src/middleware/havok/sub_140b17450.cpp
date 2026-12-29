// name: hkbSenseHandleModifier::hkbSenseHandleModifier_140b17450  // src: EXE (constructor, RTTI: sets the vtable of hkbSenseHandleModifier after hkbNode and the reference count)
// sub_140b17450: hkbSenseHandleModifier-style ctor (zero/init fields, sub-object ctors), returns this.
#include "types/hkbSenseHandleModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1c30[];
extern "C" char DAT_1419dd4b8[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbSenseHandleModifier* sub_140b17450(hkbSenseHandleModifier* a1) {
    *(int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = nullptr;
    a1->cachedBindables.size = 0;
    *(unsigned*)&a1->cachedBindables.capacityAndFlags = 0x80000000u;
    ((char*)a1)[0x28] = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    *(short*)&a1->id = -1;
    ((char*)a1)[0x42] = 0;
    ((char*)a1)[0x48] = 1;
    *(void**)a1 = hkbSenseHandleModifier_vftable;
    *(void**)&a1->handle = hkbHandle_vftable;
    *(int*)&a1->handle.memSizeAndFlags = 0x1FFFF;
    _mm_store_si128((__m128i*)&a1->sensorLocalOffset, _mm_setzero_si128());
    a1->ranges.data = nullptr;
    a1->ranges.size = 0;
    *(unsigned*)&a1->ranges.capacityAndFlags = 0x80000000u;
    a1->handleOut = nullptr;
    a1->handleIn = nullptr;
    hkStringPtr_ctor_a76c0((char*)&a1->localFrameName);
    hkStringPtr_ctor_a76c0((char*)&a1->sensorLocalFrameName);
    a1->sensorRagdollBoneIndex = -1;
    a1->sensorAnimationBoneIndex = -1;
    *(int*)&a1->minDistance = 0;
    *(long long*)&a1->maxDistance = 0x3F800000LL;
    a1->collisionFilterInfo = 0;
    *(long long*)&a1->sensingMode = 0;
    a1->rangeIndexForEventToSendNextUpdate = -1;
    a1->handle.animationBoneIndex = -1;
    a1->handle.frame = nullptr;
    a1->handle.rigidBody = nullptr;
    a1->handle.character = nullptr;
    return a1;
}
