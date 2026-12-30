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

extern "C" hkbSenseHandleModifier* sub_140b17450(hkbSenseHandleModifier* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    *(unsigned*)&self->cachedBindables.capacityAndFlags = 0x80000000u;
    ((char*)self)[0x28] = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    *(short*)&self->id = -1;
    ((char*)self)[0x42] = 0;
    ((char*)self)[0x48] = 1;
    *(void**)self = hkbSenseHandleModifier_vftable;
    *(void**)&self->handle = hkbHandle_vftable;
    *(int*)&self->handle.memSizeAndFlags = 0x1FFFF;
    _mm_store_si128((__m128i*)&self->sensorLocalOffset, _mm_setzero_si128());
    self->ranges.data = nullptr;
    self->ranges.size = 0;
    *(unsigned*)&self->ranges.capacityAndFlags = 0x80000000u;
    self->handleOut = nullptr;
    self->handleIn = nullptr;
    hkStringPtr_ctor_a76c0((char*)&self->localFrameName);
    hkStringPtr_ctor_a76c0((char*)&self->sensorLocalFrameName);
    self->sensorRagdollBoneIndex = -1;
    self->sensorAnimationBoneIndex = -1;
    *(int*)&self->minDistance = 0;
    *(long long*)&self->maxDistance = 0x3F800000LL;
    self->collisionFilterInfo = 0;
    *(long long*)&self->sensingMode = 0;
    self->rangeIndexForEventToSendNextUpdate = -1;
    self->handle.animationBoneIndex = -1;
    self->handle.frame = nullptr;
    self->handle.rigidBody = nullptr;
    self->handle.character = nullptr;
    return self;
}
