// name: hkLs_doSimpleCollisionResponse  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 1 matched callees agree; declared void hkLs_doSimpleCollisionResponse(hkpWorld *,hkpToiEvent const &,float,hkArray<hkpEntity *,hkContainerHeapAllocator> &))
// sub_140b6f2f0: evaluate collision agent pair and collect entities or dispatch event
#include "types/ahkpWorld.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6f2f0_entA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6f2f0_entA {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6f2f0_entA) == 0x161, "Struct_140b6f2f0_entA layout");
}

namespace {
// Struct_140b6f2f0_entB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6f2f0_entB {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6f2f0_entB) == 0x161, "Struct_140b6f2f0_entB layout");
}

namespace {
// Struct_140b6f2f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6f2f0_a2 {
    float timeStep;                        // 00  src: GUESS (medium)
    float unk04;                        // 04
    unsigned char _pad_8[0x8];
    void* entA;                        // 10  src: GUESS (low)
    void* entB;                        // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned char contactPoint[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk38;                // 38
    unsigned char unk39;                // 39
    unsigned char impulseLimitIndex;                // 3A  src: GUESS (low)
    unsigned char _pad_3B[0x35];
    unsigned char solverState[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6f2f0_a2) == 0x78, "Struct_140b6f2f0_a2 layout");
}

extern "C" unsigned __int64 hkpWorldCallbackUtil_fireContactImpulseLimitBreached(ahkpWorld* world, __int64 breachedContacts, unsigned int numBreachedContacts);  // 140b6c6b0
extern "C" void hkpSimpleCollisionResponse_SolveSingleContact(char* frame, float dt, void* solveIn, uint64_t motionA, uint64_t motionB, uint64_t hooks, void* impulseOut);  // 140b8a870

extern "C" float DAT_141b5bde4;
extern "C" float DAT_1419ba8c0[];
extern "C" __m128i DAT_1419f59e0;
extern "C" float DAT_141820e1c;
extern "C" float DAT_141867468;

namespace {
struct QueryParams {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    uint8_t flag;
};

struct PairUnion {
    union {
        uint64_t ptrs[2];
        float vals[4];
    };
};

struct EventPayload {
    uint64_t w0;
    uint64_t w1;
    uint64_t w2;
    uint64_t w3;
};

struct OutArray {
    char** data;
    int size;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140b6f2f0(ahkpWorld* self, Struct_140b6f2f0_a2* contact /* src: GUESS (medium) */, float timeStep /* src: GUESS (medium) */, OutArray* outList /* src: GUESS (medium) */) {
    uint8_t idx0 = contact->unk38;
    Struct_140b6f2f0_entA* entA = (Struct_140b6f2f0_entA*)contact->entA;
    Struct_140b6f2f0_entB* entB = (Struct_140b6f2f0_entB*)contact->entB;

    QueryParams params;
    PairUnion pair;
    EventPayload payload;

    params.f4 = kFloat_0p1;
    pair.ptrs[0] = (uint64_t)entA;
    pair.ptrs[1] = (uint64_t)entB;
    __m128i v = _mm_loadu_si128((const __m128i*)&pair);
    params.f5 = timeStep;
    v = _mm_add_epi64(v, DAT_1419f59e0);
    _mm_storeu_si128((__m128i*)&payload, v);

    params.f3 = contact->unk04;
    params.f0 = str_Empty_11[idx0];
    uint32_t b39 = contact->unk39;
    uint8_t b3a = contact->impulseLimitIndex;
    params.f1 = (float)(int)b39 * kFloat_0p0078125;
    if (b3a) {
        params.f2 = str_Empty_11[b3a];
    } else {
        params.f2 = kFloat_3p40282e38;
    }

    char* solverState = (char*)&contact->solverState;
    hkpSimpleCollisionResponse_SolveSingleContact(solverState, contact->timeStep, &params, payload.w0, payload.w1, contact->unk20, &pair);

    if (params.flag != 0) {
        *(uint32_t*)&payload.w0 = 0x10002;
        payload.w1 = contact->unk20 + 0x78;
        payload.w2 = (uint64_t)&contact->contactPoint;
        payload.w3 = (uint64_t)solverState;
        return hkpWorldCallbackUtil_fireContactImpulseLimitBreached(self, (__int64)&payload, 1u);
    }

    float distA = pair.vals[1];
    float distB = pair.vals[2];
    if (distA < 0.0f) {
        uint8_t tA = entA->motionType - 4;
        if (distB < 0.0f) {
            if (tA > 1u) {
                outList->data[outList->size++] = (char*)entA;
            }
            uint8_t tB = entB->motionType - 4;
            if (tB > 1u) {
                outList->data[outList->size++] = (char*)entB;
            }
            return tB;
        }
        int idx = outList->size;
        char** data = outList->data;
        if (tA > 1u) {
            data[idx] = (char*)entA;
        } else {
            data[idx] = (char*)entB;
        }
        ++outList->size;
        return (char)(uintptr_t)data;
    }

    if (distB < 0.0f) {
        uint8_t tB = entB->motionType - 4;
        int idx = outList->size;
        char** data = outList->data;
        if (tB > 1u) {
            data[idx] = (char*)entB;
        } else {
            data[idx] = (char*)entA;
        }
        ++outList->size;
        return (char)(uintptr_t)data;
    }

    if ((uint8_t)(entA->motionType - 4) > 1u &&
        ((uint8_t)(entB->motionType - 4) <= 1u || distA <= distB)) {
        char** data = outList->data;
        data[outList->size++] = (char*)entA;
        return (char)(uintptr_t)data;
    }

    char** data = outList->data;
    data[outList->size++] = (char*)entB;
    return (char)(uintptr_t)data;
}
