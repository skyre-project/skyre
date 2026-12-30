// hkbGeneratorTransitionEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbGeneratorTransitionEffect.h
#include "types/hkbGeneratorTransitionEffect.h"
#include <stdint.h>
#include <windows.h>
#include "types/hkbBehaviorGraph.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"
#include "array_element.h"

namespace {
// Struct_140acbb50_unk00_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140acbb50_unk00_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140b1cdd0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1cdd0_v18 {
    unsigned char _pad_0[0x42];
    unsigned char cloneState;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1cdd0_v18) == 0x43, "Struct_140b1cdd0_v18 layout");
}

namespace {
// Struct_140b1cdd0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1cdd0_v21 {
    unsigned char _pad_0[0x40];
    float syncSpeed;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x9];
    unsigned char hasSyncInfo;  // 4D  src: GUESS (low)
    unsigned char _pad_4E[0x1A];
    int originalIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isEcho;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x2];
};
static_assert(sizeof(Struct_140b1cdd0_v21) == 0x8C, "Struct_140b1cdd0_v21 layout");
}

namespace {
// Struct_140b1cdd0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1cdd0_v6 {
    unsigned char _pad_0[0x42];
    unsigned char cloneState;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1cdd0_v6) == 0x43, "Struct_140b1cdd0_v6 layout");
}

namespace {
// Struct_140b1cdd0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1cdd0_v9 {
    unsigned char _pad_0[0x40];
    float syncSpeed;                        // 40  src: GUESS (medium)
    float localTime;                        // 44  src: GUESS (low)
    unsigned char _pad_48[0x20];
    int originalIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isEcho;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x2];
};
static_assert(sizeof(Struct_140b1cdd0_v9) == 0x8C, "Struct_140b1cdd0_v9 layout");
}
namespace {
struct Elem {
    uint64_t val;
    bool b8;
    uint8_t b9;
    uint8_t bA;
    bool bB;
    uint32_t pad;
};
}
struct ArrData {
    Elem* data;
    int size;
    int capAndFlags;
};
namespace {
struct OutParam {
    ArrData* arr;
    bool b8;
    uint8_t b9;
    uint8_t bA;
    bool bB;
};
}
extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkbTransitionEffect_getEventMode(void* effect);  // 140b002f0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419e4f70[];
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960
extern "C" void hkbBehaviorGraph_startEchoOnSubgraph_ce230(char* a, float b, char* c);  // 140ace230
extern "C" void hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration(char* a, char* b, float* c);  // 140b29ef0
extern "C" void hkbBehaviorGraph_setActiveGeneratorLocalTime(char* a, char* b, float c);  // 140acdfe0
extern "C" long long hkbTransitionEffect_getSelfTransitionMode(void* a, long long b, long long c);  // 140b00220
// sub_140b1cff0: checks whether timer at +0x78 > 0, (+0x7c - +0x78) <= 0, and state byte at +0x88 == 3.

// sub_140b1cae0  name: hkbGeneratorTransitionEffect::getChildren  // src: LE_MAP (?getChildren@hkbGeneratorTransitionEffect@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbGeneratorTransitionEffect)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1cae0: populates an output array of 16-byte entries from object state at a1
void hkbGeneratorTransitionEffect::getChildren_1cae0(int updateFlags /* src: GUESS (medium) */, void* a3__p) {
    SKD_FN(140b1cae0);
    OutParam* childInfo = (OutParam*)a3__p;
    if ((uint8_t)this->stage != 1 && (updateFlags & 1) != 0) {
        ArrData* arr = childInfo->arr;
        int cap = arr->capAndFlags & 0x3FFFFFFF;
        if (cap < 2) {
            int newCap = 2 * cap;
            int req = 2;
            if (newCap > 2)
                req = newCap;
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, req, 16);
        }
        arr->size = 2;
        bool is2 = (hkbTransitionEffect_getEventMode(this) == 2);
        if ((uint8_t)this->stage == 0) {
            childInfo->b8 = is2;
            childInfo->arr->data[0].val = (uint64_t)this->fromGenerator;
            childInfo->arr->data[1].val = (uint64_t)this->transitionGenerator;
            childInfo->arr->data[0].b8 = is2;
            childInfo->arr->data[1].b8 = false;
            childInfo->arr->data[0].bB = false;
            childInfo->arr->data[1].bB = false;
        } else {
            bool is3 = (hkbTransitionEffect_getEventMode(this) == 3);
            childInfo->b8 = (is2 || is3);
            if ((uint8_t)this->toGeneratorState == 2 && (uint8_t)this->selfTransitionMode == 2) {
                childInfo->b9 = (uint8_t)this->echoToGenerator;
                this->toGeneratorState = 3;
            }
            childInfo->arr->data[0].val = (uint64_t)this->toGenerator;
            childInfo->arr->data[1].val = (uint64_t)this->transitionGenerator;
            childInfo->arr->data[0].b9 = childInfo->b9;
            childInfo->arr->data[1].b9 = 0;
            childInfo->arr->data[0].b8 = is3;
            childInfo->arr->data[1].b8 = is2;
            return;
        }
    } else {
        ArrData* arr = childInfo->arr;
        int cap = arr->capAndFlags & 0x3FFFFFFF;
        if (cap < 1) {
            int newCap = 2 * cap;
            int req = 1;
            if (newCap > 1)
                req = newCap;
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, req, 16);
        }
        arr->size = 1;
        childInfo->arr->data[0].val = (uint64_t)this->transitionGenerator;
        if ((updateFlags & 1) == 0)
            return;
        childInfo->arr->data[0].bB = false;
    }

    childInfo->bB = true;
    ArrData* arr = childInfo->arr;
    int idx = arr->size;
    int cap = arr->capAndFlags & 0x3FFFFFFF;
    int newSize = idx + 1;
    if (cap < newSize) {
        int newCap = 2 * cap;
        int req = newSize;
        if (newSize < newCap)
            req = newCap;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, req, 16);
    }
    arr->size = newSize;
    childInfo->arr->data[idx].val = (uint64_t)this->toGenerator;
    childInfo->arr->data[idx].bB = true;
    childInfo->arr->data[idx].b8 = false;
}

// sub_140b1cd20  name: hkbGeneratorTransitionEffect::isValid  // src: LE_MAP (?isValid@hkbGeneratorTransitionEffect@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbGeneratorTransitionEffect)
// sub_140b1cd20: returns true if this->+0x50 is set; else reports "A child generator must be provided." via sub_140aa77f0 and returns false.
char hkbGeneratorTransitionEffect::isValid_1cd20(void* a) {
    SKD_FN(140b1cd20);
    if ((void*)this->transitionGenerator)
        return 1;
    hkStringPtr_ctor_a77f0(a, (void*)str_AChildGeneratorMustBeProvided);
    return 0;
}

// sub_140b1cdd0  name: hkbGeneratorTransitionEffect::updateSync  // src: LE_MAP (?updateSync@hkbGeneratorTransitionEffect@@UAEXABVhkbContext@@AAUhkbNodeInfo@@@Z in bsanimation:hkbGeneratorTransitionEffect.obj, pair by vtable; the FO4 pair, by vttail_head, has the same name; CommonLib: hkbGeneratorTransitionEffect::UpdateSync)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recomputes per-slot scale/timing state on a1 from the skeleton/animation table at a2 and copies a 0x50-byte record into a3.
void* hkbGeneratorTransitionEffect::updateSync(char* contextPtr /* src: GUESS (medium) */, char* context) {
    SKD_FN(140b1cdd0);
    hkbBehaviorGraph* rootBehaviorGraph = (hkbBehaviorGraph*)*(char**)&((hkbCharacter*)(*(char**)contextPtr))->behaviorGraph;
    Struct_140b1cdd0_v6* transitionGenerator = (Struct_140b1cdd0_v6*)this->transitionGenerator;
    if (transitionGenerator->cloneState == 2)
        transitionGenerator = (Struct_140b1cdd0_v6*)hkbBehaviorGraph_getNodeClone_ce660((char*)rootBehaviorGraph, (char*)transitionGenerator);
    int generatorIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)rootBehaviorGraph->activeNodeTemplateToIndexMap.unk00, (char*)transitionGenerator, 0);
    char* nodeInfos = *(char**)(rootBehaviorGraph->activeNodes);
    Struct_140b1cdd0_v9* object = (Struct_140b1cdd0_v9*)ARRAY_ELEMENT(Struct_140acbb50_unk00_el, nodeInfos, generatorIndex);
    if (object->isEcho)
        object = (Struct_140b1cdd0_v9*)ARRAY_ELEMENT(Struct_140acbb50_unk00_el, nodeInfos, object->originalIndex);

    float unk40 = object->syncSpeed;
    if (unk40 != 0.0f) {
        float duration = this->duration;
        float quotient = 1.0f / unk40;
        this->duration = quotient;
        if (duration != 0.0f && duration != quotient) {
            float durationRatio = quotient / duration;
            this->timeInTransition = durationRatio * this->timeInTransition;
            this->effectiveBlendInDuration = durationRatio * this->effectiveBlendInDuration;
            this->effectiveBlendOutDuration = durationRatio * this->effectiveBlendOutDuration;
        }
    }

    if ((unsigned char)this->justActivated) {
        unsigned char f89 = (unsigned char)this->echoTransitionGenerator;
        this->justActivated = 0;
        if (f89)
            hkbBehaviorGraph_startEchoOnSubgraph_ce230((char*)rootBehaviorGraph, this->duration - object->localTime, (char*)this->transitionGenerator);
        this->updateInternal((long long)(char*)rootBehaviorGraph);
    }

    if ((unsigned char)this->toGeneratorState == 1) {
        float syncDuration;
        union {
            char blendBuf;
            char v26_room[0x10];
        };  // stackobj: retail rsp0+0x10 next 0x18 room 0x18; sub_140b29ef0 touches 0x4 through it
        hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration((char*)this, &blendBuf, &syncDuration);
        bool reset = true;
        if (syncDuration > 0.0f) {
            Struct_140b1cdd0_v18* toGenerator = (Struct_140b1cdd0_v18*)this->toGenerator;
            if (toGenerator->cloneState == 2)
                toGenerator = (Struct_140b1cdd0_v18*)hkbBehaviorGraph_getNodeClone_ce660((char*)rootBehaviorGraph, (char*)toGenerator);
            int toGeneratorIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)rootBehaviorGraph->activeNodeTemplateToIndexMap.unk00, (char*)toGenerator, 0);
            char* reloadedNodeInfos = *(char**)(rootBehaviorGraph->activeNodes);
            Struct_140b1cdd0_v21* toNodeInfo = (Struct_140b1cdd0_v21*)ARRAY_ELEMENT(Struct_140acbb50_unk00_el, reloadedNodeInfos, toGeneratorIndex);
            if (toNodeInfo->isEcho)
                toNodeInfo = (Struct_140b1cdd0_v21*)ARRAY_ELEMENT(Struct_140acbb50_unk00_el, reloadedNodeInfos, toNodeInfo->originalIndex);
            float syncSpeed = toNodeInfo->syncSpeed;
            if (syncSpeed != 0.0f && toNodeInfo->hasSyncInfo && (unsigned char)this->syncToGeneratorStartTime) {
                float t = 1.0f / syncSpeed - syncDuration;
                float clampedDelay = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_setzero_ps()));
                if (clampedDelay != 0.0f) {
                    hkbBehaviorGraph_setActiveGeneratorLocalTime((char*)rootBehaviorGraph, (char*)this->toGenerator, clampedDelay);
                    this->toGeneratorState = 3;
                    reset = false;
                }
            }
        }
        if (reset) {
            this->toGeneratorState = 2;
            this->updateActiveNodes = 1;
        }
    }

    hkString_memCpy(context, (char*)object, (char*)0x50);
    context[0x4e] = 0;
    return context;
}

// sub_140b1d080  name: hkbGeneratorTransitionEffect::updateInternal  // src: LE_MAP (?updateInternal@hkbGeneratorTransitionEffect@@AAEXABVhkbBehaviorGraph@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1d080: state machine on this+0x88 (0 -> threshold check -> 1; 2 -> sub_140b00220 -> 3)
long long hkbGeneratorTransitionEffect::updateInternal(long long graph /* src: GUESS (medium) */) {
    SKD_FN(140b1d080);
    unsigned char st = (unsigned char)this->toGeneratorState;
    long long result = st;
    if (!st) {
        union {
            char fractionBuf;
            char v5_room[0x10];
        };  // stackobj: retail rsp0+0x18 next 0x10 room 0x10; sub_140b29ef0 touches 0x4 through it
        float threshold;
        result = ((long long (*)(void* a, char* b, float* c))hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration)(this, &fractionBuf, &threshold);
        if ((this->duration - this->timeInTransition) < threshold) {
            this->toGeneratorState = 1;
            this->updateActiveNodes = 1;
        }
    } else if (st == 2 && (unsigned char)this->selfTransitionMode != 2) {
        result = hkbTransitionEffect_getSelfTransitionMode(this, graph, (long long)this->toGenerator);
        this->toGeneratorState = 3;
        this->updateActiveNodes = 1;
    }
    return result;
}

// sub_140b1cff0  name: hkbGeneratorTransitionEffect::isDone  // src: LE_MAP (?isDone@hkbGeneratorTransitionEffect@@UAE_NXZ, matched by vtable slot 0x1c of hkbGeneratorTransitionEffect)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b1cff0: checks whether timer at +0x78 > 0, (+0x7c - +0x78) <= 0, and state byte at +0x88 == 3.
bool hkbGeneratorTransitionEffect::isDone_140b1cff0() {
    SKD_FN(140b1cff0);
    const hkbGeneratorTransitionEffect* self = (const hkbGeneratorTransitionEffect*)this;
    float timer = self->timeInTransition;
    if (timer > 0.0f && (*(const float*)((const char*)self + 0x7C) - timer) <= 0.0f && (const unsigned char)self->toGeneratorState == 3) {
        return true;
    }
    return false;
}
