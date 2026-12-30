// hkbBlendingTransitionEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbBlendingTransitionEffect.h
#include "types/hkbProjectData.h"
#include "types/hkbContext.h"
#include "types/Struct_140bb3c80.h"
#include "types/hkbBlendingTransitionEffect.h"
#include <stdint.h>
#include <windows.h>
#include "types/hkbBehaviorGraph.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"

namespace {
// Struct_140b1b7f0_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b1b7f0_a3 {
    unsigned char _pad_0[0x10];
    char* secondChild;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140acbb50_unk00_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140acbb50_unk00_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140b1b5d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b1b5d0_this {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1b5d0_this) == 0x8, "Struct_140b1b5d0_this layout");
}

namespace {
// Struct_140b1b750_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1b750_sub {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_140b1b750_sub) == 0x29, "Struct_140b1b750_sub layout");
}

namespace {
// Struct_140b1c330_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1c330_v2 {
    unsigned char _pad_0[0x42];
    unsigned char nodeType;  // 42  src: GUESS (low)
};
static_assert(sizeof(Struct_140b1c330_v2) == 0x43, "Struct_140b1c330_v2 layout");
}

namespace {
// Struct_140b1c330_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1c330_v6 {
    unsigned char _pad_0[0x68];
    int sharedNodeIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    char hasSharedNode;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x2];
};
static_assert(sizeof(Struct_140b1c330_v6) == 0x8C, "Struct_140b1c330_v6 layout");
}

namespace {
// Struct_140b1b7f0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1b7f0_v5 {
    void* children;                        // 00  src: GUESS (medium)
    int childCount;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1b7f0_v5) == 0x10, "Struct_140b1b7f0_v5 layout");
}

namespace {
// Struct_140b1bff0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1bff0_v10 {
    unsigned char _pad_0[0x40];
    float unk40;                        // 40
    float unk44;                        // 44
    unsigned char _pad_48[0x20];
    int unk68;  // 68
    unsigned char _pad_6C[0x1D];
    char unk89;  // 89
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140b1bff0_v10) == 0x90, "Struct_140b1bff0_v10 layout");
}
extern "C" void hkbTransitionEffect_ctor_00150(void* self);  // 140b00150
extern "C" char DAT_1419e2d88[];
extern "C" void hkbTransitionEffect_ctor_001c0(char* self, char* src);  // 140b001c0
extern "C" unsigned char hkbTransitionEffect_needSelfTransition(void* self, void* context, unsigned long long toGenerator);  // 140b00310
extern "C" float DAT_141829400;
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkbTransitionEffect_getEventMode(void* self);  // 140b002f0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, char* b, int c);  // 140aa6960
extern "C" long long hkArray_append_0x30(char* a, void* b, void* c, int d);  // 140b1c3d0

#include "types/Struct_140acbb50.h"
#include "types/hkaSkeleton.h"
#include "types/hkbBlendingTransitionEffectInternalState.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbGeneratorSyncInfo.h"
#include "global_names.h"  // global names

struct ActiveNodeInfo {  // hkbNodeInfo
    hkbGeneratorSyncInfo syncInfo;      // 00
    unsigned char unk50[0x18];          // 50
    int sharedInfoIndex;                // 68  the info that counts, if usesSharedInfo
    unsigned char unk6C[0x1D];          // 6C
    bool usesSharedInfo;                // 89
    unsigned char unk8A[6];             // 8A
};
static_assert(sizeof(ActiveNodeInfo) == 0x90, "ActiveNodeInfo layout");

// What the behaviour graph knows about an active node. Its map has the templates of the nodes as keys.
static __forceinline ActiveNodeInfo& FindNodeInfo(const hkbBehaviorGraph& graph, hkbNode* node) {
    constexpr char kCloneStateClone = 2;
    char* nodeTemplate = node->cloneState == kCloneStateClone ? hkbBehaviorGraph_getNodeClone_ce660((char*)&graph, (char*)node) : (char*)node;
    const int index = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(graph.activeNodeTemplateToIndexMap.unk00, nodeTemplate, 0);
    auto* infos = (ActiveNodeInfo*)graph.activeNodes->nodes;
    return infos[index].usesSharedInfo ? infos[infos[index].sharedInfoIndex] : infos[index];
}

typedef clib::hkArrayOf<clib::hkQsTransformf> TransformArray;

// hkArray::operator=
static __forceinline void AssignPose(TransformArray& pose, const TransformArray& source) {
    constexpr int kTransformSize = sizeof(clib::hkQsTransformf);
    hkMemoryAllocator* heap = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
    const int capacity = pose.capacityAndFlags & 0x3FFFFFFF;
    if (capacity < source.size) {
        if (pose.capacityAndFlags >= 0) heap->bufFree(pose.data, kTransformSize * capacity);
        int bytes = kTransformSize * source.size;
        pose.data = (clib::hkQsTransformf*)heap->bufAlloc(&bytes);
        pose.capacityAndFlags = bytes / kTransformSize;
    }
    const int size = source.size;
    auto* to = pose.items;
    pose.size = size;
    const auto* from = source.items;
    for (int i = 0; i < size; ++i) to[i] = from[i];
}

// sub_140b1b5d0  name: hkbBlendingTransitionEffect::hkbBlendingTransitionEffect  // src: EXE (RTTI hkbBlendingTransitionEffect; stores its vtable into this last (constructor), in no vtable slot)
// sub_140b1b5d0: hkbBlendingTransitionEffect constructor (base ctor, vptr, zero-init fields, return this)
void* hkbBlendingTransitionEffect::ctor() {
    SKD_FN(140b1b5d0);
    hkbTransitionEffect_ctor_00150(this);
    ((Struct_140b1b5d0_this*)this)->vtbl = hkbBlendingTransitionEffect_vftable;
    *(unsigned long long*)&this->duration = 0;
    *(unsigned int*)&this->flags = 0;
    this->fromGenerator = 0;
    this->toGenerator = 0;
    this->characterPoseAtBeginningOfTransition.data = 0;
    this->characterPoseAtBeginningOfTransition.size = 0;
    this->characterPoseAtBeginningOfTransition.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&this->timeRemaining = 0;
    *(unsigned short*)&this->applySelfTransition = 0;
    return this;
}

// sub_140b1b630  name: hkbBlendingTransitionEffect::hkbBlendingTransitionEffect  // src: EXE (RTTI hkbBlendingTransitionEffect; stores its vtable into this last (constructor), in no vtable slot)
char* hkbBlendingTransitionEffect::ctor_1b630(hkbBlendingTransitionEffect* bte /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140b1b630);
    hkbTransitionEffect_ctor_001c0((char*)this, (char*)bte);
    *(void**)this = hkbBlendingTransitionEffect_vftable;
    *(unsigned int*)&this->duration = *(unsigned int*)&bte->duration;
    *(unsigned int*)&this->toGeneratorStartTimeFraction = *(unsigned int*)&bte->toGeneratorStartTimeFraction;
    this->flags = bte->flags;
    this->endMode = (unsigned char)bte->endMode;
    this->blendCurve = (unsigned char)bte->blendCurve;
    this->fromGenerator = 0;
    this->toGenerator = 0;
    this->characterPoseAtBeginningOfTransition.data = 0;
    this->characterPoseAtBeginningOfTransition.size = 0;
    this->characterPoseAtBeginningOfTransition.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&this->timeRemaining = 0;
    *(unsigned short*)&this->applySelfTransition = 0;
    return (char*)this;
}

// sub_140b1b6b0  name: hkbBlendingTransitionEffect::hkbBlendingTransitionEffect  // src: EXE (RTTI hkbBlendingTransitionEffect; stores its vtable into this last (constructor), in no vtable slot)
char* hkbBlendingTransitionEffect::ctor_1b6b0(float value /* src: GUESS (low) */, short flagBits /* src: GUESS (medium) */, char endKind /* src: GUESS (medium) */) {
    SKD_FN(140b1b6b0);
    hkbTransitionEffect_ctor_00150(this);
    this->duration = value;
    *(void**)this = (void*)hkbBlendingTransitionEffect_vftable;
    *(unsigned int*)&this->toGeneratorStartTimeFraction = 0;
    this->flags = flagBits;
    this->endMode = endKind;
    this->blendCurve = 0;
    this->fromGenerator = 0;
    this->toGenerator = 0;
    this->characterPoseAtBeginningOfTransition.data = 0;
    this->characterPoseAtBeginningOfTransition.size = 0;
    this->characterPoseAtBeginningOfTransition.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&this->timeRemaining = 0;
    *(unsigned short*)&this->applySelfTransition = 0;
    return (char*)this;
}

// sub_140b1b750  name: hkbBlendingTransitionEffect::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1b750: refresh cached float at +0x80 when below epsilon, then copy byte from *(*a2+0x60)+0x28 into +0x4a
__int64 hkbBlendingTransitionEffect::Activate_1b750(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140b1b750);
    if (kFloat_1p192093em7 > this->timeRemaining) {
        unsigned long long toGen = *(unsigned long long*)&this->toGenerator;
        *(unsigned int*)&this->timeRemaining = *(unsigned int*)&this->duration;
        *(unsigned int*)&this->timeInTransition = 0;
        *(unsigned char*)&this->applySelfTransition = hkbTransitionEffect_needSelfTransition(this, context, toGen);
    }
    hkbCharacter* obj = context->character;
    hkbProjectData* sub = obj->projectData;
    unsigned char r = sub->defaultEventMode;
    *(unsigned char*)&this->defaultEventMode = r;
    return (__int64)r;
}

// sub_140b1b7f0  name: hkbBlendingTransitionEffect::getChildren  // src: LE_MAP (?getChildren@hkbBlendingTransitionEffect@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbBlendingTransitionEffect)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1b7f0: conditional update of a 0x10-element array record and per-object state flags (updateFlags bit 0 gated).
void hkbBlendingTransitionEffect::getChildren_1b7f0(char updateFlags /* src: GUESS (medium) */, char* childInfo /* src: GUESS (medium) */) {
    SKD_FN(140b1b7f0);
    if (updateFlags & 1) {
        if ((char)this->applySelfTransition && (char)this->selfTransitionMode == 2) {
            childInfo[9] = 1;
            this->applySelfTransition = 0;
        }
        Struct_140b1b7f0_v5* primaryRec = (Struct_140b1b7f0_v5*)*(char**)childInfo;
        int n = primaryRec->capacityAndFlags & 0x3fffffff;
        if (n < 1) {
            int c = 1;
            int t = n + n;
            if (t > c) c = t;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)primaryRec, c, 0x10);
        }
        primaryRec->childCount = 1;
        *(char**)(primaryRec->children) = (char*)this->toGenerator;
        if ((char*)this->fromGenerator == (char*)this->toGenerator) {
            (*(char**)(*(char**)childInfo))[9] = childInfo[9];
        } else {
            Struct_140b1b7f0_v5* secondRec = (Struct_140b1b7f0_v5*)*(char**)childInfo;
            int m = secondRec->capacityAndFlags & 0x3fffffff;
            if (m < 2) {
                int c = 2;
                int t = m + m;
                if (t > c) c = t;
                hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)*(char**)childInfo, c, 0x10);
            }
            secondRec->childCount = 2;
            ((Struct_140b1b7f0_a3*)(*(char**)(*(char**)childInfo)))->secondChild = (char*)this->fromGenerator;
            (*(char**)(*(char**)childInfo))[9] = childInfo[9];
            (*(char**)(*(char**)childInfo))[0x19] = 0;
            if (*(char*)&this->flags & 2) {
                (*(char**)(*(char**)childInfo))[0xA] = 1;
                (*(char**)(*(char**)childInfo))[0x1A] = 1;
                childInfo[0xA] = 1;
            }
        }
        int eventMode = hkbTransitionEffect_getEventMode(this);
        bool r8 = (eventMode == 2);
        bool dl = (eventMode == 3);
        if (r8 || dl) {
            childInfo[8] = 1;
            char* slotRec = *(char**)(*(char**)childInfo);
            if ((char*)this->fromGenerator == (char*)this->toGenerator) {
                slotRec[8] = 0;
            } else {
                slotRec[8] = dl;
                (*(char**)(*(char**)childInfo))[0x18] = r8;
            }
        }
    }
}

// sub_140b1ba10  name: hkbBlendingTransitionEffect::canRecycleOutput  // src: LE_MAP (?canRecycleOutput@hkbBlendingTransitionEffect@@UBE_NXZ, matched by vtable slot 0x18 of hkbBlendingTransitionEffect)
// Checks equality of the two 64-bit pointers/fields at offsets +0x60 and +0x68.
bool hkbBlendingTransitionEffect::canRecycleOutput_1ba10() {
    SKD_FN(140b1ba10);
    return (uint64_t)this->fromGenerator == (uint64_t)this->toGenerator;
}

// sub_140b1ba40  name: hkbBlendingTransitionEffect::isDone  // src: LE_MAP (?isDone@hkbBlendingTransitionEffect@@UAE_NXZ, matched by vtable slot 0x1c of hkbBlendingTransitionEffect)
// Checks if float at +0x84 > 0 and either pointers at +0x60/+0x68 match or float at +0x80 <= 0.
bool hkbBlendingTransitionEffect::isDone_1ba40() {
    SKD_FN(140b1ba40);
    if (this->timeInTransition > 0.0f) {
        if ((const uint64_t)this->fromGenerator == (const uint64_t)this->toGenerator ||
            this->timeRemaining <= 0.0f) {
            return true;
        }
    }
    return false;
}

// sub_140b1bff0  name: hkbBlendingTransitionEffect::update  // src: FO4_PDB (order: between 140b1baa0 and 140b1c200; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 343, here 352)
// Moves the timers of the transition and the local time of a generator on. Saves the character's pose if the transition
// blends from that and has none yet.
long long hkbBlendingTransitionEffect::update(char** contextPointer, float timestep, char* generator) {
    SKD_FN(140b1bff0);
    const hkbContext* context = (const hkbContext*)contextPointer;

    hkbGeneratorSyncInfo& syncInfo = FindNodeInfo(*context->character->behaviorGraph, (hkbNode*)generator).syncInfo;
    const float frequency = syncInfo.baseFrequency;
    const float localTime = timestep + syncInfo.localTime;
    syncInfo.localTime = localTime;
    if (frequency != 0.0f) {
        const float duration = 1.0f / frequency;
        if (localTime > duration) syncInfo.localTime = localTime - (float)(int)(localTime / duration) * duration;
    }

    this->timeInTransition = timestep + this->timeInTransition;
    this->timeRemaining = this->timeRemaining - timestep;

    TransformArray& savedPose = (TransformArray&)this->characterPoseAtBeginningOfTransition;
    if (this->initializeCharacterPose && savedPose.size == 0) {
        const int numBones = context->character->setup->animationSkeleton->bones.size;
        if ((savedPose.capacityAndFlags & 0x3FFFFFFF) < numBones)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&savedPose, numBones, sizeof(clib::hkQsTransformf));
        hkArray_append_0x30((char*)&savedPose, hkContainerHeapAllocator_s_alloc, hkbCharacter_accessPoseLocal((char*)context->character), numBones);
    }
    return 0;  // nobody reads it
}

// sub_140b1c200  name: hkbBlendingTransitionEffect::isSyncable  // src: LE_MAP (?isSyncable@hkbBlendingTransitionEffect@@MAE_NAAVhkbBehaviorGraph@@@Z, matched by vtable slot 0x21 of hkbBlendingTransitionEffect)
// Whether both generators have a length, so that one can follow the timing of the other.
unsigned int hkbBlendingTransitionEffect::isSyncable_1c200(hkbBehaviorGraph* behaviorGraph /* name src: FO4_PDB */) {
    SKD_FN(140b1c200);
    if (FindNodeInfo(*behaviorGraph, (hkbNode*)this->fromGenerator).syncInfo.baseFrequency == 0.0f) return false;
    return FindNodeInfo(*behaviorGraph, (hkbNode*)this->toGenerator).syncInfo.baseFrequency != 0.0f;
}

// sub_140b1c330  name: hkbBlendingTransitionEffect::getFromGeneratorSyncInfo  // src: LE_MAP (?getFromGeneratorSyncInfo@hkbBlendingTransitionEffect@@MAEAAVhkbGeneratorSyncInfo@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0x24 of hkbBlendingTransitionEffect)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a record pointer: optional remap of a1->+0x60, index lookup, then 0x90-stride table access with +0x68 redirect when flag +0x89 is set.
char* hkbBlendingTransitionEffect::getFromGeneratorSyncInfo_1c330(hkbBehaviorGraph* behaviorGraph /* name src: FO4_PDB */) {
    SKD_FN(140b1c330);
    Struct_140b1c330_v2* fromRec = (Struct_140b1c330_v2*)this->fromGenerator;
    if (fromRec->nodeType == 2)
        fromRec = (Struct_140b1c330_v2*)hkbBehaviorGraph_getNodeClone_ce660((char*)behaviorGraph, (char*)this->fromGenerator);
    int nodeIdx = ((int (*)(char* a, char* b, int c))hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault)((char*)behaviorGraph->activeNodeTemplateToIndexMap.unk00, (char*)fromRec, 0);
    char* activeTable = **(char***)&behaviorGraph->activeNodes;
    Struct_140b1c330_v6* nodeEntry = (Struct_140b1c330_v6*)&((Struct_140acbb50_unk00_el*)activeTable)[nodeIdx];
    if (nodeEntry->hasSharedNode)
        return (char*)&((Struct_140acbb50_unk00_el*)activeTable)[nodeEntry->sharedNodeIndex];
    return (char*)&((Struct_140acbb50_unk00_el*)activeTable)[nodeIdx];
}

// sub_140b1c4e0  name: hkbBlendingTransitionEffect::getInternalState  // src: LE_MAP (?getInternalState@hkbBlendingTransitionEffect@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbBlendingTransitionEffect)
// Saves how far the transition is and the pose it started from.
long long hkbBlendingTransitionEffect::getInternalState_1c4e0(char* internalStateOut /* name src: FO4_PDB */) {
    SKD_FN(140b1c4e0);
    auto* state = (hkbBlendingTransitionEffectInternalState*)internalStateOut;
    AssignPose(state->characterPoseAtBeginningOfTransition, (const TransformArray&)this->characterPoseAtBeginningOfTransition);
    state->timeRemaining = this->timeRemaining;
    state->timeInTransition = this->timeInTransition;
    state->applySelfTransition = this->applySelfTransition;
    state->initializeCharacterPose = this->initializeCharacterPose;
    return 0;  // nobody reads it
}

// sub_140b1c5e0  name: hkbBlendingTransitionEffect::setInternalState  // src: LE_MAP (?setInternalState@hkbBlendingTransitionEffect@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbBlendingTransitionEffect)
// Restores how far the transition is and the pose it started from.
__int64 hkbBlendingTransitionEffect::setInternalState_1c5e0(char* internalStateIn /* name src: FO4_PDB */) {
    SKD_FN(140b1c5e0);
    const auto* state = (const hkbBlendingTransitionEffectInternalState*)internalStateIn;
    AssignPose((TransformArray&)this->characterPoseAtBeginningOfTransition, state->characterPoseAtBeginningOfTransition);
    this->timeRemaining = state->timeRemaining;
    this->timeInTransition = state->timeInTransition;
    this->applySelfTransition = state->applySelfTransition;
    this->initializeCharacterPose = state->initializeCharacterPose;
    return 0;  // nobody reads it
}
