// name: hkbClipGenerator::hkbClipGenerator_140ae7560  // src: EXE (constructor, RTTI: sets the vtable of hkbClipGenerator after hkbNode and the reference count)
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e3418[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

// hkbClipGenerator-style object constructor (sets vtables, zeroes fields, two sub-object inits).
extern "C" hkbClipGenerator* sub_140ae7560(hkbClipGenerator* p) {
    *(unsigned int*)&p->memSizeAndFlags = 0x1FFFF;
    p->variableBindingSet = 0;
    p->cachedBindables.data = 0;
    p->cachedBindables.size = 0;
    p->cachedBindables.capacityAndFlags = 0x80000000;
    p->areBindablesCached = 0;
    *(void**)p = hkbNode_vftable;
    p->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&p->name);
    p->id = 0xFFFF;
    p->cloneState = 0;
    *(void**)p = hkbClipGenerator_vftable;
    hkStringPtr_ctor_a76c0((char*)&p->animationName);
    p->triggers = 0;
    *(unsigned long long*)&p->cropStartAmountLocalTime = 0;
    *(unsigned int*)&p->startTime = 0;
    *(unsigned int*)&p->userControlledTimeFraction = 0;
    *(unsigned long long*)&p->playbackSpeed = 0x3F800000;
    p->animationBindingIndex = 0xFFFF;
    *(unsigned short*)&p->mode = 1;
    p->animDatas.data = 0;
    p->animDatas.size = 0;
    p->animDatas.capacityAndFlags = 0x80000000;
    p->animationControl = 0;
    p->originalTriggers = 0;
    p->mapperData = 0;
    p->binding = 0;
    p->mirroredAnimation = 0;
    (*(__m128*)&p->extractedMotion.translation.x) = _mm_setzero_ps();
    (*(__m128*)&p->extractedMotion.rotation.x) = *(const __m128*)kVec4_0_0_0_1_copy2;
    (*(__m128*)&p->extractedMotion.scale.x) = *(const __m128*)kVec4_1;
    p->echos.data = 0;
    p->echos.size = 0;
    p->echos.capacityAndFlags = 0x80000000;
    *(unsigned long long*)&p->localTime = 0;
    *(unsigned long long*)&p->previousUserControlledTimeFraction = 0;
    p->echoBufferSize = 0;
    *(unsigned short*)&p->atEnd = 0;
    p->pingPongBackward = 0;
    p->userData = 0;
    return p;
}
