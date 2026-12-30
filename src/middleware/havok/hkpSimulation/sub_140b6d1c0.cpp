// name: hkpSimulation::collideEntitiesDiscrete  // src: HAVOK_SDK (vtable slot 0xb of hkpSimulation, declared by hkpSimulation: void collideEntitiesDiscrete(void* entities, std::int32_t numEntities, hkpWorld* world, hkStepInfo* stepInfo, std::int32_t findExtraContacts))
// sub_140b6d1c0: copies a 0x98-byte state block from a4->0xc8, runs depth-counted sub-calls, then optional TLS-dispatched virtual call.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"
#include "types/hkpProcessCollisionInput.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b6d1c0_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b6d1c0_blk {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];  // +30
    unsigned char unk40[0x10];  // +40
    unsigned char unk50[0x10];  // +50
    unsigned char unk60[0x10];  // +60
    long long unk70;                    // 70
    long long unk78;                    // 78
    long long unk80;                    // 80
    unsigned char unk88;                // 88
    unsigned char unk89;                // 89
    unsigned char _pad_8A[0x6];
    long long unk90;  // 90
};
static_assert(sizeof(Struct_140b6d1c0_blk) == 0x98, "Struct_140b6d1c0_blk layout");
}

extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpSimulation_collideEntitiesBroadPhaseDiscrete(__int64 a, unsigned b, hkpWorld* c);  // 140b6d390
extern "C" __int64 hkpSimulation_collideEntitiesNarrowPhaseDiscrete(__int64 a, __int64 b, unsigned c, void* d, int e);  // 140b6da30
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140b6d1c0(hkpSimulation* simulation /* src: GUESS (medium) */, __int64 entities /* src: GUESS (medium) */, unsigned numEntities /* src: GUESS (medium) */, hkpWorld* world /* src: GUESS (medium) */, __m128i* a5, int findExtraContacts /* src: GUESS (medium) */) {
    hkpProcessCollisionInput* r10 = world->collisionInput;
    __declspec(align(16)) unsigned char blk[0x98];
    _mm_store_si128((__m128i*)(blk + 0x00), _mm_load_si128((__m128i*)&r10->dispatcher));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk10, _mm_load_si128((__m128i*)&r10->tolerance));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk20, _mm_load_si128((__m128i*)&r10->convexListFilter));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk30[0], _mm_load_si128((__m128i*)&r10->aabb32Info));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk40[0], _mm_load_si128((__m128i*)&r10->aabb32Info.bitOffsetHigh.x));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk50[0], _mm_load_si128((__m128i*)&r10->aabb32Info.bitScale.x));
    ((Struct_140b6d1c0_blk*)blk)->unk78 = 0;
    ((Struct_140b6d1c0_blk*)blk)->unk00 = (long long)r10->dispatcher;
    ((Struct_140b6d1c0_blk*)blk)->unk08 = r10->weldClosestPoints;
    ((Struct_140b6d1c0_blk*)blk)->unk0C = r10->forceAcceptContactPoints;
    ((Struct_140b6d1c0_blk*)blk)->unk10 = r10->tolerance;
    ((Struct_140b6d1c0_blk*)blk)->unk18 = (long long)r10->filter;
    ((Struct_140b6d1c0_blk*)blk)->unk20 = (long long)r10->convexListFilter;
    ((Struct_140b6d1c0_blk*)blk)->unk28 = r10->createPredictiveAgents;
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk30[0], _mm_load_si128((__m128i*)&r10->aabb32Info));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk40[0], _mm_load_si128((__m128i*)&r10->aabb32Info.bitOffsetHigh.x));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk50[0], _mm_load_si128((__m128i*)&r10->aabb32Info.bitScale.x));
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk60[0], _mm_load_si128((__m128i*)&r10->stepInfo));
    ((Struct_140b6d1c0_blk*)blk)->unk70 = (long long)r10->collisionQualityInfo;
    ((Struct_140b6d1c0_blk*)blk)->unk80 = (long long)r10->dynamicsInfo;
    ((Struct_140b6d1c0_blk*)blk)->unk88 = r10->enableDeprecatedWelding;
    ((Struct_140b6d1c0_blk*)blk)->unk89 = r10->allowToSkipConfirmedCallbacks;
    ((Struct_140b6d1c0_blk*)blk)->unk90 = (long long)r10->config;

    __m128i v11 = _mm_load_si128(a5);
    ++world->criticalOperationsLockCount;
    _mm_store_si128((__m128i*)&((Struct_140b6d1c0_blk*)blk)->unk60[0], v11);
    hkpSimulation_collideEntitiesBroadPhaseDiscrete(entities, numEntities, world);
    __int64 result = hkpSimulation_collideEntitiesNarrowPhaseDiscrete((__int64)simulation, entities, numEntities, blk, findExtraContacts);
    if (--world->criticalOperationsLockCount == 0 && !world->blockExecutingPendingOperations) {
        if (world->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)world);
        if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((char*)world);
    }
    if (((Struct_140b6d1c0_blk*)blk)->unk78) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = tls->heap;
        return ((__int64 (*)(hkMemoryAllocator*, __int64, int))(*(const hkMemoryAllocator_vtbl**)o)->blockFree)(o, ((Struct_140b6d1c0_blk*)blk)->unk78, 0x200);
    }
    return result;
}
