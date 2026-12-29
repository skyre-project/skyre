// name: hkbPoseMatchingGenerator::hkbPoseMatchingGenerator_140b040c0  // src: EXE (constructor, RTTI: sets the vtable of hkbPoseMatchingGenerator after hkbNode and the reference count)
// Constructs hkbPoseMatchingGenerator-style node in place (vptr, fields, sub-object at +0x38), returns this.
#include "types/hkbPoseMatchingGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de8b0[];
extern "C" char DAT_1419ba510[];

extern "C" hkbPoseMatchingGenerator* sub_140b040c0(hkbPoseMatchingGenerator* p) {
    *(int32_t*)&p->memSizeAndFlags = 0x1FFFF;
    p->variableBindingSet = nullptr;
    p->cachedBindables.data = nullptr;
    p->cachedBindables.size = 0;
    *(uint32_t*)&p->cachedBindables.capacityAndFlags = 0x80000000u;
    *(uint8_t*)&p->areBindablesCached = 0;
    *(void**)p = hkbNode_vftable;
    p->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&p->name);
    p->id = 0xFFFF;
    p->cloneState = 0;
    *(uint64_t*)&p->referencePoseWeightThreshold = 0;
    *(uint32_t*)&p->minCyclicBlendParameter = 0;
    *(uint32_t*)&p->maxCyclicBlendParameter = 0x3F800000u;
    *(uint16_t*)&p->indexOfSyncMasterChild = 0xFFFF;
    p->flags = 0;
    *(uint8_t*)&p->subtractLastChild = 0;
    p->children.data = nullptr;
    p->children.size = 0;
    p->children.capacityAndFlags = 0x80000000u;
    p->childrenInternalStates.data = nullptr;
    p->childrenInternalStates.size = 0;
    *(uint32_t*)&p->childrenInternalStates.capacityAndFlags = 0x80000000u;
    p->sortedChildren.data = nullptr;
    p->sortedChildren.size = 0;
    *(uint32_t*)&p->sortedChildren.capacityAndFlags = 0x80000000u;
    *(uint64_t*)&p->endIntervalWeight = 0;
    *(uint32_t*)&p->beginIntervalIndex = 0;
    *(uint16_t*)&p->initSync = 0;
    *(void**)p = hkbPoseMatchingGenerator_vftable;
    *(uint32_t*)&p->blendSpeed = 0x3F800000u;
    *(uint32_t*)&p->minSpeedToSwitch = 0x3E4CCCCDu;
    *(uint64_t*)&p->minSwitchTimeNoError = 0x3E4CCCCDull;
    *(uint32_t*)&p->startPlayingEventId = 0xFFFFFFFFu;
    *(uint32_t*)&p->startMatchingEventId = 0xFFFFFFFFu;
    *(uint16_t*)&p->rootBoneIndex = 0xFFFF;
    *(uint16_t*)&p->otherBoneIndex = 0xFFFF;
    *(uint16_t*)&p->anotherBoneIndex = 0xFFFF;
    *(uint16_t*)&p->pelvisIndex = 0xFFFF;
    p->mode = 0;
    *(uint32_t*)&p->currentMatch = 0xFFFFFFFFu;
    *(uint32_t*)&p->bestMatch = 0xFFFFFFFFu;
    *(uint64_t*)&p->timeSinceBetterMatch = 0;
    *(uint8_t*)&p->resetCurrentMatchLocalTime = 0;
    p->poseMatchingUtility = nullptr;
    _mm_store_si128((__m128i*)&p->worldFromModelRotation, _mm_load_si128((const __m128i*)kVec4_0_0_0_1_copy2));
    return p;
}
