// name: hkbClipGenerator::hkbClipGenerator_140ae76a0  // src: EXE (constructor, RTTI: sets the vtable of hkbClipGenerator after hkbNode and the reference count)
// sub_140ae76a0: hkbNode/hkbClipGenerator-style object init; ref-takes a2 if non-null, copies a2 fields; returns a1
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkbClipGenerator.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e3418[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];

extern "C" hkbClipGenerator* sub_140ae76a0(hkbClipGenerator* a1, char* a2) {
    *(uint32_t*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(void**)a1 = hkbClipGenerator_vftable;
    hkStringPtr_ctor_a76c0((char*)&a1->animationName);
    a1->triggers = 0;
    *(uint64_t*)&a1->cropStartAmountLocalTime = 0;
    *(uint32_t*)&a1->startTime = 0;
    *(uint64_t*)&a1->playbackSpeed = 0x3F800000ULL;
    *(uint32_t*)&a1->userControlledTimeFraction = 0;
    a1->animationBindingIndex = 0xFFFF;
    *(uint16_t*)&a1->mode = 1;
    a1->animDatas.data = 0;
    a1->animDatas.size = 0;
    a1->animDatas.capacityAndFlags = 0x80000000;
    if (a2)
        hkReferencedObject_AddReference(a2);
    *(char**)&a1->animationControl = a2;
    a1->originalTriggers = 0;
    a1->mapperData = 0;
    a1->binding = 0;
    a1->mirroredAnimation = 0;
    _mm_store_ps((float*)&a1->extractedMotion, _mm_setzero_ps());
    _mm_store_ps(&a1->extractedMotion.rotation.x, _mm_load_ps((const float*)kVec4_0_0_0_1_copy2));
    _mm_store_ps(&a1->extractedMotion.scale.x, _mm_load_ps((const float*)kVec4_1));
    a1->echos.data = 0;
    a1->echos.size = 0;
    a1->echos.capacityAndFlags = 0x80000000;
    *(uint64_t*)&a1->localTime = 0;
    *(uint64_t*)&a1->previousUserControlledTimeFraction = 0;
    a1->echoBufferSize = 0;
    *(uint16_t*)&a1->atEnd = 0;
    a1->pingPongBackward = 0;
    hkaDefaultAnimationControl* v4 = a1->animationControl;
    if (v4) {
        a1->binding = v4->binding;
        a1->localTime = v4->localTime;
    }
    a1->userData = 0;
    return a1;
}
