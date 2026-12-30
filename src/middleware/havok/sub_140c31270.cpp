// name: hkConvexListAgent3::process  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.233, 1 matched callees agree; declared void * hkConvexListAgent3::process(hkpAgent3ProcessInput const &,hkpAgentEntry *,void *,hkVector4 *,hkpProcessCollisionOutput &))
// sub_140c31270: hkpConvexListAgent3 stream collision processing
#include "types/hkMemoryRouter.h"
#include "types/hkpAgent3ProcessInput.h"
#include "types/Struct_140c2f410.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c31270_nextEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_nextEntry {
    unsigned char _pad_0[0xF];
    unsigned char unk0F[0x1];  // 0F  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c31270_nextEntry) == 0x10, "Struct_140c31270_nextEntry layout");
}

namespace {
// Struct_140c31270_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c31270_i {
    unsigned char _pad_0[0x18];
    unsigned long long parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_i) == 0x20, "Struct_140c31270_i layout");
}

namespace {
// Struct_140c31270_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c31270_a4 {
    unsigned char _pad_0[0xC];
    float distance;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_a4) == 0x10, "Struct_140c31270_a4 layout");
}

namespace {
// Struct_140c31270_v24_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c31270_v24_2 {
    unsigned char _pad_0[0x14];
    unsigned int sectorCapacity;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140c31270_v24_2) == 0x18, "Struct_140c31270_v24_2 layout");
}

namespace {
// Struct_140c31270_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c31270_unk00 {
    unsigned char _pad_0[0x10];
    void* transform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_unk00) == 0x18, "Struct_140c31270_unk00 layout");
}

namespace {
// Struct_140c31270_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c31270_unk18 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_unk18) == 0x14, "Struct_140c31270_unk18 layout");
}

namespace {
// Struct_140c31270_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_a3 {
    unsigned char _pad_0[0xC];
    short count;  // 0C  src: GUESS (low)
    unsigned char _pad_E[0x6];
    unsigned char agentTrack[0x10];          // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c31270_a3) == 0x28, "Struct_140c31270_a3 layout");
}

namespace {
// Struct_140c31270_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_curEnd {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_curEnd) == 0x18, "Struct_140c31270_curEnd layout");
}

namespace {
// Struct_140c31270_curStream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_curStream {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_curStream) == 0x18, "Struct_140c31270_curStream layout");
}

namespace {
// Struct_140c31270_curTimer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_curTimer {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_curTimer) == 0x20, "Struct_140c31270_curTimer layout");
}

namespace {
// Struct_140c31270_rootA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_rootA {
    unsigned char _pad_0[0x18];
    Struct_140c31270_i* parent;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    float allowedPenetration;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140c31270_rootA) == 0x70, "Struct_140c31270_rootA layout");
}

namespace {
// Struct_140c31270_rootB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_rootB {
    unsigned char _pad_0[0x18];
    Struct_140c31270_i* parent;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    float allowedPenetration;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140c31270_rootB) == 0x70, "Struct_140c31270_rootB layout");
}

namespace {
// Struct_140c31270_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_shapeB {
    unsigned char _pad_0[0x28];
    unsigned char shapeContainer[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int numShapes;                          // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140c31270_shapeB) == 0x74, "Struct_140c31270_shapeB layout");
}

namespace {
// Struct_140c31270_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31270_v24 {
    unsigned long long unk00;           // 00
    unsigned long long sectors;           // 08  src: GUESS (low)
    unsigned long long sectorCount;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c31270_v24) == 0x18, "Struct_140c31270_v24 layout");
}

namespace {
// Struct_140c31270_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c31270_a1 {
    unsigned long long bodyA;           // 00  src: GUESS (medium)
    unsigned long long bodyB;           // 08  src: GUESS (medium)
    unsigned long long overrideBodyA;           // 10  src: GUESS (medium)
    unsigned long long inputRef;           // 18  src: GUESS (low)
    unsigned long long childMgr;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    float distanceAtTime;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140c31270_a1) == 0x78, "Struct_140c31270_a1 layout");
}

namespace {
// Struct_140c31270_bodyA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c31270_bodyA {
    unsigned long long shapeA;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long motionA;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_bodyA) == 0x18, "Struct_140c31270_bodyA layout");
}

namespace {
// Struct_140c31270_endTls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c31270_endTls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_endTls) == 0x20, "Struct_140c31270_endTls layout");
}

namespace {
// Struct_140c31270_streamTls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c31270_streamTls {
    unsigned char _pad_0[0x8];
    unsigned long long stream;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_streamTls) == 0x20, "Struct_140c31270_streamTls layout");
}

namespace {
// Struct_140c31270_timerTls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c31270_timerTls {
    unsigned char _pad_0[0x8];
    unsigned long long timer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31270_timerTls) == 0x20, "Struct_140c31270_timerTls layout");
}

struct Lifo {
    void* m_cur;
    uint64_t m_08;
    int32_t m_slabSize;
    int32_t m_14;
    uint8_t* m_firstNonLifoEnd;
    uint8_t* m_end;
    uint8_t* m_firstSlab;
};

namespace {

struct MapPointsContactMgr {
    void** vftable;
    int32_t memSizeAndFlags;
    int32_t pad0C;
    int32_t type;
    int32_t pad14;
    void* childMgr;
    uint8_t invalid;
};

struct RaycastInputBlock {
    void* transform;
    uint64_t motionA;
    uint64_t shapeA;
    uint64_t shapeB;
    float tolerance;
};

struct alignas(16) Agent3BodyInput {
    uint64_t bodyA;
    uint64_t bodyB;
    uint64_t overrideBodyA;
    uint64_t input;
    void* contactMgr;
    uint64_t pad28;
    __m128 aabb0;
    __m128 aabb1;
    __m128 aabb2;
    __m128 bTransform;
    float linearTimInfo;
    uint32_t pad74[3];
    __m128 extra80;
};

}  // namespace

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" void* vtbl_141a11c10[];
extern "C" void* vtbl_141820b98[];
extern "C" const float DAT_141b5be44;
extern "C" const __m128 DAT_141b5c730;
extern "C" const __m128i DAT_141820e50;

extern "C" void hkpProcessCollisionOutputBackup_ctor(void* self, void* output);  // 140c31ac0
extern "C" unsigned char* hkPredGskAgent3_process(Agent3BodyInput* agentInput, char* entry, unsigned char* cache, __m128* separatingNormal, Struct_140c2f410* output);
extern "C" void hkpProcessCollisionOutputBackup_rollbackOutput(void* self, uint64_t bodyA, uint64_t bodyB, void* output, void* contactMgr);  // 140c31fb0
extern "C" unsigned char* hkPredGskAgent3_cleanup(char* a1, unsigned char* a2, void* simpleConstraintContactMgr, void* simulationIsland);  // 140c2f990
extern "C" long long hkAgent1nMachine_Create(long long* listObj);  // 140c9caf0
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" __int64 hkpGsk_getClosestPoint(__int64 input, unsigned char* cache, __m128* normalOut, __m128* pointOnB);  // 140c977d0
extern "C" long long hkAgent1nMachine_Destroy(unsigned long long* track, char* dispatcher, long long contactMgr, long long owner);  // 140c9cbf0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" void hkAgent1nMachine_Process(void* a1, void* a2, uint64_t a3, void* a4, void* a5);  // 140c9df80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140c31270(Struct_140c31270_a1* pairInput /* src: GUESS (medium) */, hkpAgent3ProcessInput* entry /* src: GUESS (medium) */, Struct_140c31270_a3* cache /* src: GUESS (medium) */, __m128* normalOut /* src: GUESS (medium) */, Struct_140c2f410* output /* src: GUESS (medium) */) {
    Struct_140c31270_timerTls* timerTls = (Struct_140c31270_timerTls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c31270_curTimer* curTimer = (Struct_140c31270_curTimer*)timerTls->timer;
    if ((uint64_t)curTimer < timerTls->end) {
        curTimer->name = "LtCvxLst";
        curTimer->sectionName = "StTim";
        curTimer->timestamp = __rdtsc();
        timerTls->timer = (uint64_t)&curTimer->next;
    }

    Struct_140c31270_shapeB* shapeB = (Struct_140c31270_shapeB*)*(uint64_t*)pairInput->bodyB;
    alignas(16) unsigned char streamWorkspace[0x20F0];
    hkpProcessCollisionOutputBackup_ctor(streamWorkspace, output);

    int shapeIdx = 0;
    MapPointsContactMgr mgrLocal;
    Agent3BodyInput localInput;
    RaycastInputBlock rayInput;
    __m128 hitOut;
    __m128 transformBuf[4];
    Struct_140c31270_nextEntry* nextEntry;

    if ((((unsigned char*)cache)[0xB] & 0x20) == 0)
        goto LABEL_15;

    for (;;) {
        __m128 v13 = ((const __m128*)pairInput)[6];
        __m128 aabbFirst = ((const __m128*)pairInput)[3];
        __m128 aabbMid = ((const __m128*)pairInput)[4];
        __m128 aabbLast = ((const __m128*)pairInput)[5];
        mgrLocal.childMgr = (void*)pairInput->childMgr;
        localInput.bodyA = pairInput->bodyA;
        localInput.bodyB = pairInput->bodyB;
        localInput.overrideBodyA = pairInput->overrideBodyA;
        uint64_t inputRef = pairInput->inputRef;
        localInput.bTransform = v13;
        float linTime = *(const float*)&pairInput->distanceAtTime;
        localInput.input = inputRef;
        localInput.linearTimInfo = linTime;
        __m128 extraCfg = ((const __m128*)pairInput)[8];
        mgrLocal.vftable = vtbl_141a11c10;
        localInput.contactMgr = &mgrLocal;
        mgrLocal.memSizeAndFlags = 0x1FFFF;
        mgrLocal.type = 2;
        mgrLocal.invalid = 0;
        localInput.aabb0 = aabbFirst;
        localInput.aabb1 = aabbMid;
        localInput.aabb2 = aabbLast;
        localInput.extra80 = extraCfg;

        nextEntry = (Struct_140c31270_nextEntry*)hkPredGskAgent3_process(&localInput, (char*)entry, (unsigned char*)cache, normalOut, output);
        localInput.contactMgr = mgrLocal.childMgr;

        if (!mgrLocal.invalid) {
            if (!((unsigned char*)cache)[0xE] || (((unsigned char*)cache)[0xB] & 0x40) != 0)
                break;

            Struct_140c31270_rootB* rootB = (Struct_140c31270_rootB*)pairInput->bodyB;
            for (Struct_140c31270_i* i = rootB->parent; i; i = (Struct_140c31270_i*)i->parent)
                rootB = (Struct_140c31270_rootB*)i;

            Struct_140c31270_rootA* rootA = (Struct_140c31270_rootA*)pairInput->bodyA;
            for (Struct_140c31270_i* j = rootA->parent; j; j = (Struct_140c31270_i*)j->parent)
                rootA = (Struct_140c31270_rootA*)j;

            __m128 minR = _mm_min_ss(_mm_set_ss(rootA->allowedPenetration), _mm_set_ss(rootB->allowedPenetration));
            minR = _mm_mul_ss(minR, _mm_set_ss(kFloat_2_copy2));
            minR = _mm_xor_ps(minR, kMask_AllS_copy3);
            if (_mm_comile_ss(minR, _mm_set_ss(((Struct_140c31270_a4*)normalOut)->distance)))
                break;
        }

        hkpProcessCollisionOutputBackup_rollbackOutput(streamWorkspace, pairInput->bodyA, pairInput->bodyB, output, (void*)pairInput->childMgr);
        hkPredGskAgent3_cleanup((char*)entry, (unsigned char*)cache, (void*)pairInput->childMgr, output->unk08);
        ((unsigned char*)cache)[0xB] &= ~0x20u;

        Struct_140c31270_v24* cacheSlot = (Struct_140c31270_v24*)&cache->count;
        if (cacheSlot != nullptr) {
            cacheSlot->unk00 = 0;
            cacheSlot->sectorCount = 0;
            cacheSlot->sectors = 0;
            *(uint32_t*)&cacheSlot->sectorCount = 0;
            ((Struct_140c31270_v24_2*)cacheSlot)->sectorCapacity = 0x80000000u;
        }
        hkAgent1nMachine_Create((long long*)&cache->agentTrack);
        *(uint16_t*)cacheSlot = 0x19;
        mgrLocal.vftable = vtbl_141820b98;

    LABEL_15:
        Struct_140c31270_streamTls* streamTls = (Struct_140c31270_streamTls*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c31270_curStream* curStream = (Struct_140c31270_curStream*)streamTls->stream;
        if ((uint64_t)curStream < streamTls->end) {
            curStream->name = "StStream";
            curStream->timestamp = __rdtsc();
            streamTls->stream = (uint64_t)&curStream->next;
        }

        int16_t count = cache->count;
        cache->count = count - 1;
        if (count >= 0)
            goto LABEL_20;

        cache->count = 0x19;
        hkTransform_setMulInverseMul_a4460(transformBuf, (const __m128*)((Struct_140c31270_unk00*)pairInput->bodyA)->transform, (const __m128*)((Struct_140c31270_unk00*)pairInput->bodyB)->transform);

        Struct_140c31270_bodyA* bodyA = (Struct_140c31270_bodyA*)pairInput->bodyA;
        rayInput.shapeA = bodyA->shapeA;
        uint64_t curShapeB = *(uint64_t*)pairInput->bodyB;
        rayInput.transform = transformBuf;
        rayInput.shapeB = curShapeB;
        rayInput.motionA = bodyA->motionA;
        rayInput.tolerance = ((Struct_140c31270_unk18*)pairInput->inputRef)->tolerance;

        if (!(uint32_t)hkpGsk_getClosestPoint((__int64)&rayInput, (unsigned char*)cache, normalOut, &hitOut)) {
        LABEL_20:
            *(uint32_t*)&((Struct_140c31270_a4*)normalOut)->distance = 0xFEFFFFEEu;
            int64_t numShapes = shapeB->numShapes;
            hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int32_t allocSize = (4 * numShapes + 0x83) & ~0x7F;
            uint8_t* buf = (uint8_t*)lifo->stack.cur;
            uint8_t* nextEnd = buf + allocSize;
            if (allocSize > lifo->stack.slabSize || nextEnd > (uint8_t*)lifo->stack.end)
                buf = (uint8_t*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocSize);
            else
                lifo->stack.cur = nextEnd;

            int32_t* idxBuf = (int32_t*)buf;
            if ((int32_t)numShapes > 0 && (uint32_t)numShapes >= 8u) {
                __m128i stepVec = _mm_load_si128(&DAT_141820e50);
                int32_t vecLimit = (int32_t)numShapes - ((int32_t)numShapes % 8);
                do {
                    __m128i indexLo = _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(shapeIdx), 0), stepVec);
                    _mm_storeu_si128((__m128i*)(idxBuf + shapeIdx), indexLo);
                    int32_t laneBase = shapeIdx + 4;
                    shapeIdx += 8;
                    __m128i indexHi = _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(laneBase), 0), stepVec);
                    _mm_storeu_si128((__m128i*)(idxBuf + laneBase), indexHi);
                } while (shapeIdx < vecLimit);
            }
            for (int64_t k = shapeIdx; k < numShapes; ++k) {
                idxBuf[k] = shapeIdx++;
            }
            idxBuf[numShapes] = -1;

            hkAgent1nMachine_Process(&cache->agentTrack, pairInput, (uint64_t)&shapeB->shapeContainer, idxBuf, output);

            hkMemoryRouter* lifoFree = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int32_t alignedSize = (allocSize + 0xF) & ~0xF;
            if (allocSize > lifoFree->stack.slabSize || buf + alignedSize != (uint8_t*)lifoFree->stack.cur || (uint8_t*)lifoFree->stack.firstNonLifoEnd == buf)
                hkLifoAllocator_slowBlockFree((Lifo*)lifoFree, buf, alignedSize);
            else
                lifoFree->stack.cur = buf;

            nextEntry = (Struct_140c31270_nextEntry*)&cache->unk24;
            break;
        }

        hkAgent1nMachine_Destroy((unsigned long long*)&cache->agentTrack, *(char**)pairInput->inputRef, pairInput->childMgr, (long long)output->unk08);
        ((unsigned char*)cache)[0xB] |= 0x20u;
        *(uint32_t*)&cache->count = 0;
        hkpProcessCollisionOutputBackup_rollbackOutput(streamWorkspace, pairInput->bodyA, pairInput->bodyB, output, (void*)pairInput->childMgr);
    }

    ((unsigned char*)cache)[0xB] |= 0x40u;
    Struct_140c31270_endTls* endTls = (Struct_140c31270_endTls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c31270_curEnd* curEnd = (Struct_140c31270_curEnd*)endTls->current;
    if ((uint64_t)curEnd < endTls->end) {
        curEnd->name = "lt";
        curEnd->timestamp = __rdtsc();
        endTls->current = (uint64_t)&curEnd->next;
    }

    return (uint64_t)&nextEntry->unk0F & ~0xFULL;
}
