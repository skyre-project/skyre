// name: hkbBlendingTransitionEffect::updateSyncInternal  // src: GUESS (confidence: medium) (works out the sync info of the transition: self-transition mode, both generators' times and the blended duration; BSCyclicBlendTransitionGenerator::updateSync calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1bab0: hkbGeneratorTransitionEffect / behavior node transition update and blend
#include "types/hkbBlendingTransitionEffect.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbNode.h"

namespace {
// Struct_ResolveSlot_base_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_ResolveSlot_base_el {
    unsigned char unk00[0x68];          // 00
    int unk68;                          // 68
    unsigned char _pad_6C[0x1D];
    unsigned char unk89;                // 89
    unsigned char _pad_8A[0x6];         // 8A
};
}

namespace {
// Struct_140b1bab0_contextPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b1bab0_contextPtr {
    unsigned char _pad_0[0x58];
    void* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140b1bab0_v8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b1bab0_v8_2 {
    unsigned char _pad_0[0x44];
    float syncPhase;  // 44  src: GUESS (low)
    unsigned char _pad_48[0x6];
    unsigned char unk4E;  // 4E
    unsigned char _pad_4F[0x1];
};
static_assert(sizeof(Struct_140b1bab0_v8_2) == 0x50, "Struct_140b1bab0_v8_2 layout");
}

namespace {
// Struct_140b1bab0_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1bab0_v39 {
    unsigned char _pad_0[0x40];
    float frequency;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1bab0_v39) == 0x44, "Struct_140b1bab0_v39 layout");
}

namespace {
// Struct_140b1bab0_v43: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1bab0_v43 {
    unsigned char _pad_0[0x40];
    float frequency;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1bab0_v43) == 0x44, "Struct_140b1bab0_v43 layout");
}

namespace {
// Struct_140b1bab0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1bab0_v8 {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_140b1bab0_v8) == 0x50, "Struct_140b1bab0_v8 layout");
}

namespace {
// Struct_140b1bab0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1bab0_v18 {
    void* fromSyncInfo;                        // 00  src: GUESS (medium)
    void* toSyncInfo;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1bab0_v18) == 0x10, "Struct_140b1bab0_v18 layout");
}

struct Lifo {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};

extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, void* key, int defaultVal);  // 140aa6960
extern "C" char** hkbBehaviorGraph_setActiveGeneratorLocalTime(__int64** self, unsigned long long key, float a3);  // 140acdfe0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" void hkbTransitionEffect_getSelfTransitionMode(void* effect, void* graph, void* generatorTemplate);  // 140b00220
extern "C" float sub_140b26de0(float a1, void* a2, void* syncInfo);
extern "C" void hkbSyncUtils_blendSyncInfos(void* infos, int numInfos, void* weights, float minTotalWeight, bool mustStartAnew, void* result);  // 140b26820
extern "C" __int64 hkbBlendingTransitionEffect_updateTimeRemaining(void* self, float duration, void* syncInfo);  // 140b1c160

namespace {

__forceinline char* ResolveSlot(__int64** ctx, char* node) {
    if (*(uint8_t*)&((hkbNode*)node)->cloneState == 2) {
        node = hkbBehaviorGraph_getNodeClone_ce660((char*)ctx, node);
    }
    int idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(ctx[0x14], node, 0);
    char* base = (char*)(*ctx[0x13]);
    char* slot = (char*)&((Struct_ResolveSlot_base_el*)base)[idx];
    if (*(uint8_t*)&((Struct_ResolveSlot_base_el*)slot)->unk89 != 0) {
        slot = (char*)&((Struct_ResolveSlot_base_el*)base)[(*(int32_t*)&((Struct_ResolveSlot_base_el*)slot)->unk68)];
    }
    return slot;
}

__forceinline void* LifoAlloc128() {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* p = lifo->cur;
    char* next = p + 0x80;
    if (lifo->slabSize < 0x80 || (uintptr_t)next > (uintptr_t)lifo->end) {
        return hkLifoAllocator_allocateFromNewSlab(lifo, 0x80);
    }
    lifo->cur = next;
    return p;
}

__forceinline void LifoFree128(void* p) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (lifo->slabSize < 0x80 || (char*)p + 0x80 != lifo->cur || lifo->firstNonEmpty == (char*)p) {
        hkLifoAllocator_slowBlockFree(lifo, p, 0x80);
    } else {
        lifo->cur = (char*)p;
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b1bab0(hkbBlendingTransitionEffect* self, void** contextPtr /* src: GUESS (medium) */, char* slotOut /* src: GUESS (low) */) {
    __int64** graphCtx = *(__int64***)&((Struct_140b1bab0_contextPtr*)(*contextPtr))->behaviorGraph;
    if ((uint8_t)self->applySelfTransition != 0) {
        hkbTransitionEffect_getSelfTransitionMode(self, graphCtx, self->toGenerator);
        self->applySelfTransition = 0;
    }

    Struct_140b1bab0_v8* object = (Struct_140b1bab0_v8*)ResolveSlot(graphCtx, slotOut);

    char* fromGenerator = (char*)self->fromGenerator;
    float v_ret;

    if (fromGenerator == (char*)self->toGenerator) {
        char* fromSlot = ResolveSlot(graphCtx, fromGenerator);
        hkString_memCpy((char*)object, fromSlot, (char*)0x50);
        ((Struct_140b1bab0_v8_2*)object)->unk4E = 0;
        v_ret = ((float (*)(hkbBlendingTransitionEffect*))(*(const hkbBlendingTransitionEffect_vtbl**)self)->getTransitionDuration)(self);
    } else if ((*(uint8_t*)&self->flags & 2) != 0) {
        if (((bool (*)(hkbBlendingTransitionEffect*, __int64**))(*(const hkbBlendingTransitionEffect_vtbl**)self)->isSyncable)(self, graphCtx)) {
            bool mustStartAnew = ((bool (*)(hkbBlendingTransitionEffect*))(*(const hkbBlendingTransitionEffect_vtbl**)self)->hasToGeneratorBeenActivatedInThisFrame)(self);
            if (((bool (*)(hkbBlendingTransitionEffect*))(*(const hkbBlendingTransitionEffect_vtbl**)self)->useFromGeneratorToSyncOnly)(self)) {
                char* fromSync = ((char* (*)(hkbBlendingTransitionEffect*, __int64**))(*(const hkbBlendingTransitionEffect_vtbl**)self)->getFromGeneratorSyncInfo)(self, graphCtx);
                hkString_memCpy((char*)object, fromSync, (char*)0x50);
                ((Struct_140b1bab0_v8_2*)object)->unk4E = 0;
            } else {
                float duration = self->timeRemaining + self->timeInTransition;
                Struct_140b1bab0_v18* infos = (Struct_140b1bab0_v18*)LifoAlloc128();
                float* weights = (float*)LifoAlloc128();

                infos->fromSyncInfo = ((void* (*)(hkbBlendingTransitionEffect*, __int64**))(*(const hkbBlendingTransitionEffect_vtbl**)self)->getFromGeneratorSyncInfo)(self, graphCtx);
                infos->toSyncInfo = ResolveSlot(graphCtx, (char*)self->toGenerator);

                float blendFraction;
                if (duration == 0.0f) {
                    blendFraction = 0.0f;
                } else {
                    float div = self->timeInTransition / duration;
                    blendFraction = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(div), _mm_set_ss(1.0f)));
                }
                weights[1] = blendFraction;
                weights[0] = 1.0f - blendFraction;

                hkbSyncUtils_blendSyncInfos(infos, 2, weights, 0.0f, mustStartAnew, object);

                LifoFree128(weights);
                LifoFree128(infos);
            }
            if (mustStartAnew) {
                char* toSlot = ResolveSlot(graphCtx, (char*)self->toGenerator);
                float toLocalTime = sub_140b26de0(((Struct_140b1bab0_v8_2*)object)->syncPhase, object, toSlot);
                hkbBehaviorGraph_setActiveGeneratorLocalTime(graphCtx, (unsigned long long)self->toGenerator, toLocalTime);
            }
        } else {
            object->unk48 = 0x3F800000ULL;
            object->unk40 = 0;
        }
        v_ret = ((float (*)(hkbBlendingTransitionEffect*))(*(const hkbBlendingTransitionEffect_vtbl**)self)->getTransitionDuration)(self);
    } else {
        object->unk48 = 0x3F800000ULL;
        object->unk40 = 0;
        if (((bool (*)(hkbBlendingTransitionEffect*))(*(const hkbBlendingTransitionEffect_vtbl**)self)->hasToGeneratorBeenActivatedInThisFrame)(self) && self->toGeneratorStartTimeFraction != 0.0f) {
            Struct_140b1bab0_v39* toNodeInfo = (Struct_140b1bab0_v39*)ResolveSlot(graphCtx, (char*)self->toGenerator);
            if (toNodeInfo->frequency != 0.0f) {
                Struct_140b1bab0_v43* reloadedToInfo = (Struct_140b1bab0_v43*)ResolveSlot(graphCtx, (char*)self->toGenerator);
                float syncTime = (1.0f / reloadedToInfo->frequency) * self->toGeneratorStartTimeFraction;
                hkbBehaviorGraph_setActiveGeneratorLocalTime(graphCtx, (unsigned long long)self->toGenerator, syncTime);
            }
        }
        object = (Struct_140b1bab0_v8*)((char* (*)(hkbBlendingTransitionEffect*, __int64**))(*(const hkbBlendingTransitionEffect_vtbl**)self)->getFromGeneratorSyncInfo)(self, graphCtx);
        v_ret = ((float (*)(hkbBlendingTransitionEffect*))(*(const hkbBlendingTransitionEffect_vtbl**)self)->getTransitionDuration)(self);
    }

    return hkbBlendingTransitionEffect_updateTimeRemaining(self, v_ret, object);
}
