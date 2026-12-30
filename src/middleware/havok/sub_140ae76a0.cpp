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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbClipGenerator* sub_140ae76a0(hkbClipGenerator* self /* src: GUESS (high) */, char* animControl /* src: GUESS (high) */) {
    *(uint32_t*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(void**)self = hkbClipGenerator_vftable;
    hkStringPtr_ctor_a76c0((char*)&self->animationName);
    self->triggers = 0;
    *(uint64_t*)&self->cropStartAmountLocalTime = 0;
    *(uint32_t*)&self->startTime = 0;
    *(uint64_t*)&self->playbackSpeed = 0x3F800000ULL;
    *(uint32_t*)&self->userControlledTimeFraction = 0;
    self->animationBindingIndex = 0xFFFF;
    *(uint16_t*)&self->mode = 1;
    self->animDatas.data = 0;
    self->animDatas.size = 0;
    self->animDatas.capacityAndFlags = 0x80000000;
    if (animControl)
        hkReferencedObject_AddReference(animControl);
    *(char**)&self->animationControl = animControl;
    self->originalTriggers = 0;
    self->mapperData = 0;
    self->binding = 0;
    self->mirroredAnimation = 0;
    _mm_store_ps((float*)&self->extractedMotion, _mm_setzero_ps());
    _mm_store_ps(&self->extractedMotion.rotation.x, _mm_load_ps((const float*)kVec4_0_0_0_1_copy2));
    _mm_store_ps(&self->extractedMotion.scale.x, _mm_load_ps((const float*)kVec4_1));
    self->echos.data = 0;
    self->echos.size = 0;
    self->echos.capacityAndFlags = 0x80000000;
    *(uint64_t*)&self->localTime = 0;
    *(uint64_t*)&self->previousUserControlledTimeFraction = 0;
    self->echoBufferSize = 0;
    *(uint16_t*)&self->atEnd = 0;
    self->pingPongBackward = 0;
    hkaDefaultAnimationControl* ctrl = self->animationControl;
    if (ctrl) {
        self->binding = ctrl->binding;
        self->localTime = ctrl->localTime;
    }
    self->userData = 0;
    return self;
}
