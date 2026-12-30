// name: hkpHeightFieldAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpHeightFieldAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_1410d3b80: hkpSphereHeightFieldAgent heightfield collision processing
#include "types/hkMemoryRouter.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpContactMgr.h"
#include "types/hkpHeightFieldAgent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d3b80_outPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d3b80_outPtr {
    unsigned char _pad_0[0xC];
    unsigned char radius[0x8];  // 0C  src: GUESS (low)
};
}

namespace {
// Struct_1410d3b80_curTimer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d3b80_curTimer {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d3b80_curTimer) == 0x18, "Struct_1410d3b80_curTimer layout");
}

namespace {
// Struct_1410d3b80_curTimerEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d3b80_curTimerEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d3b80_curTimerEnd) == 0x18, "Struct_1410d3b80_curTimerEnd layout");
}

namespace {
// Struct_1410d3b80_tlsTimer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d3b80_tlsTimer {
    unsigned char _pad_0[0x8];
    unsigned long long timer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d3b80_tlsTimer) == 0x20, "Struct_1410d3b80_tlsTimer layout");
}

namespace {
// Struct_1410d3b80_tlsTimerEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d3b80_tlsTimerEnd {
    unsigned char _pad_0[0x8];
    unsigned long long timerEnd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d3b80_tlsTimerEnd) == 0x20, "Struct_1410d3b80_tlsTimerEnd layout");
}

namespace {
struct Lifo {
    void* pad0;
    void* pad8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    void* firstNonLifoEnd;
};

struct QueryIn {
    __m128* pts;
    int count;
    float maxDist;
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char str_141a960c0[];
extern "C" char DAT_1419c09c0[];
extern "C" float DAT_141b5c730;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460

extern "C" void sub_1410d3b80(hkpHeightFieldAgent* agent /* src: GUESS (medium) */, hkpCdBody* cdBodyOne /* src: GUESS (medium) */, hkpCdBody* cdBodyTwo /* src: GUESS (medium) */, hkpProcessCollisionInput* collInput /* src: GUESS (medium) */, hkpProcessCollisionOutput* collOutput /* src: GUESS (medium) */) {
    Struct_1410d3b80_tlsTimer* tlsTimer = (Struct_1410d3b80_tlsTimer*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d3b80_curTimer* curTimer = (Struct_1410d3b80_curTimer*)tlsTimer->timer;
    if ((uint64_t)curTimer < tlsTimer->bufferEnd) {
        curTimer->timerName = str_TtHeightField;
        curTimer->timestamp = __rdtsc();
        tlsTimer->timer = (uint64_t)&curTimer->nextRecord;
    }

    uintptr_t bodyA = (uintptr_t)cdBodyOne->shape;
    uintptr_t bodyB = (uintptr_t)cdBodyTwo->shape;
    __m128 xform[4];
    hkTransform_setMulInverseMul_a4460(xform, (const __m128*)cdBodyTwo->motion, (const __m128*)cdBodyOne->motion);

    int numSpheres = agent->contactPointId.size;
    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize = (numSpheres * 16 + 0x7F) & ~0x7F;
    char* buf1 = (char*)lifo1->stack.cur;
    char* next1 = buf1 + allocSize;
    if (allocSize > lifo1->stack.slabSize || (uintptr_t)next1 > (uintptr_t)lifo1->stack.end) {
        buf1 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, allocSize);
    } else {
        lifo1->stack.cur = next1;
    }

    uint16_t* ids = agent->contactPointId.items;
    __m128* spheres = (*(__m128 * (__fastcall**)(uintptr_t, char*))(*(uintptr_t*)bodyA + 0x60))(bodyA, buf1);

    __m128 col0 = xform[0];
    int lastIdx = numSpheres - 1;
    __m128 col1 = xform[1];
    __m128 col2 = xform[2];
    __m128 col3 = xform[3];

    intptr_t idx = lastIdx;
    __m128* src = spheres + idx;
    intptr_t diff1 = (char*)buf1 - (char*)spheres;
    do {
        __m128 v = *src;
        __m128 t = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), col1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), col0)),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), col2),
                col3));
        *(__m128*)((char*)src + diff1) = _mm_shuffle_ps(t, _mm_unpackhi_ps(t, v), 0xC4);
        --src;
        --idx;
    } while (idx >= 0);

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* buf2 = (char*)lifo2->stack.cur;
    char* next2 = buf2 + allocSize;
    if (allocSize > lifo2->stack.slabSize || (uintptr_t)next2 > (uintptr_t)lifo2->stack.end) {
        buf2 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, allocSize);
    } else {
        lifo2->stack.cur = next2;
    }

    QueryIn qin;
    qin.pts = (__m128*)buf1;
    qin.count = numSpheres;
    qin.maxDist = collInput->tolerance;
    (*(void(__fastcall**)(uintptr_t, QueryIn*, char*))(*(uintptr_t*)bodyB + 0x58))(bodyB, &qin, buf2);

    __m128* outPtr = (__m128*)buf2;
    float tolerance = collInput->tolerance;
    if (lastIdx >= 0) {
        __m128 signMask = _mm_set_ss(kMask_AllS_copy3);
        intptr_t bufDiff = buf1 - buf2;
        do {
            if (tolerance < ((float*)outPtr)[3]) {
                uint16_t id = *ids;
                if (id != 0xFFFF) {
                    uintptr_t mgr = (uintptr_t)agent->contactMgr;
                    ((void (*)(uintptr_t, uint32_t, uintptr_t))(*(hkpContactMgr_vtbl**)mgr)->removeContactPointImpl)(
                        mgr, id, (uintptr_t)collOutput->constraintOwner);
                    *ids = 0xFFFF;
                }
            } else {
                __m128* dst = (__m128*)collOutput->firstFreeContactPoint;
                __m128 rad = _mm_load_ss((const float*)&((Struct_1410d3b80_outPtr*)((char*)outPtr + bufDiff))->radius[0]);
                rad = _mm_xor_ps(rad, signMask);
                __m128 dir = *outPtr;
                __m128 pt = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(rad, rad, 0x00), dir), *(__m128*)((char*)outPtr + bufDiff));

                const __m128* bTrans = (const __m128*)cdBodyTwo->motion;
                *dst = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x55), bTrans[1]),
                        _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x00), bTrans[0])),
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0xAA), bTrans[2]),
                        bTrans[3]));

                const __m128* bTrans2 = (const __m128*)cdBodyTwo->motion;
                dst[1] = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(dir, dir, 0x55), bTrans2[1]),
                        _mm_mul_ps(_mm_shuffle_ps(dir, dir, 0x00), bTrans2[0])),
                    _mm_mul_ps(_mm_shuffle_ps(dir, dir, 0xAA), bTrans2[2]));

                ((uint32_t*)&dst[1])[3] = ((uint32_t*)outPtr)[3];

                if (*ids == 0xFFFF) {
                    hkpContactMgr* mgr = agent->contactMgr;
                    uint16_t newId = mgr->addContactPointImpl(cdBodyOne, cdBodyTwo, collInput, collOutput, 0, dst);
                    *ids = newId;
                    if (newId == 0xFFFF) {
                        goto skip_advance;
                    }
                }
                *(uintptr_t*)&collOutput->firstFreeContactPoint += 0x30;
            skip_advance:
                ((uint32_t*)&dst[2])[0] = *ids;
            }
            ++outPtr;
            ++ids;
            --lastIdx;
        } while (lastIdx >= 0);
    }

    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignSize1 = (allocSize + 0xF) & ~0xF;
    if (allocSize > lifo3->stack.slabSize || buf2 + alignSize1 != (char*)lifo3->stack.cur || lifo3->stack.firstNonLifoEnd == buf2) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo3, buf2, alignSize1);
    } else {
        lifo3->stack.cur = buf2;
    }

    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignSize2 = (allocSize + 0xF) & ~0xF;
    if (allocSize > lifo4->stack.slabSize || buf1 + alignSize2 != (char*)lifo4->stack.cur || lifo4->stack.firstNonLifoEnd == buf1) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo4, buf1, alignSize2);
    } else {
        lifo4->stack.cur = buf1;
    }

    Struct_1410d3b80_tlsTimerEnd* tlsTimerEnd = (Struct_1410d3b80_tlsTimerEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d3b80_curTimerEnd* curTimerEnd = (Struct_1410d3b80_curTimerEnd*)tlsTimerEnd->timerEnd;
    if ((uint64_t)curTimerEnd < tlsTimerEnd->bufferEnd) {
        curTimerEnd->timerName = str_Et;
        curTimerEnd->timestamp = __rdtsc();
        tlsTimerEnd->timerEnd = (uint64_t)&curTimerEnd->nextRecord;
    }
}
