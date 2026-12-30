// name: hkpMultiRayConvexAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpMultiRayConvexAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c89840: Havok hkpMultiRayConvexAgent multi-ray vs convex shape collision processing
#include "types/hkpContactMgr.h"
#include "types/hkpCdBody.h"
#include "types/hkpMultiRayConvexAgent.h"
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c89840_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c89840_ptr {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c89840_ptr) == 0x18, "Struct_140c89840_ptr layout");
}

namespace {
// Struct_140c89840_ptr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c89840_ptr2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c89840_ptr2) == 0x18, "Struct_140c89840_ptr2 layout");
}

namespace {
// Struct_140c89840_shapeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c89840_shapeA {
    unsigned char _pad_0[0x20];
    void* rays;                        // 20  src: GUESS (low)
    int numRays;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    float penetrationDistance;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140c89840_shapeA) == 0x38, "Struct_140c89840_shapeA layout");
}

namespace {
// Struct_140c89840_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c89840_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c89840_tls) == 0x20, "Struct_140c89840_tls layout");
}

namespace {
// Struct_140c89840_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c89840_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c89840_tls2) == 0x20, "Struct_140c89840_tls2 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a1aa10[];
extern "C" char DAT_1419c09c0[];
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_141b5be28;

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void hkVector4_setTransformedPos_a71c0(void* out, const void* t, const __m128* v);  // 140aa71c0
extern "C" void hkVector4_setRotatedDir(void* out, const void* t, const __m128* v);  // 140aa7180

namespace {
struct alignas(16) RayCastInput {
    __m128 from;
    __m128 to;
    uint32_t enableInsideHits;
    uint64_t filterInfo;
};

// hkpShapeRayCastOutput (retail stores): fraction +0x10, qword -1 at +0x14, key -1 at +0x20, key index 0 at +0x40,
// root collidable +0x50. Keys/index were placed 4-8 bytes early: the cast read an unset key index (stack writes).
struct alignas(16) RayCastOutput {
    __m128 normal;                      // +0x00
    float hitFraction;                  // +0x10
    int32_t extraInfo;                  // +0x14
    int32_t pad18[2];                   // +0x18
    int32_t shapeKeys[8];               // +0x20
    int32_t shapeKeyIndex;              // +0x40
    int32_t pad44[3];                   // +0x44
    void* rootCollidable;               // +0x50
};
static_assert(offsetof(RayCastOutput, shapeKeys) == 0x20 && offsetof(RayCastOutput, shapeKeyIndex) == 0x40, "layout");
static_assert(offsetof(RayCastOutput, rootCollidable) == 0x50, "layout");
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c89840(hkpMultiRayConvexAgent* agent /* src: GUESS (low) */, hkpCdBody* bodyA /* src: GUESS (low) */, hkpCdBody* bodyB /* src: GUESS (low) */, int64_t inputCtx /* src: GUESS (low) */, __m128** outPtrs /* src: GUESS (low) */) {
    Struct_140c89840_tls* tls = (Struct_140c89840_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c89840_ptr* ptr = (Struct_140c89840_ptr*)tls->streamCursor;
    if ((uint64_t)ptr < tls->streamEnd) {
        ptr->timerName = str_TtmultiRayCvx;
        ptr->timeStamp = __rdtsc();
        tls->streamCursor = (uint64_t)&ptr->nextCommand;
    }

    Struct_140c89840_shapeA* shapeA = (Struct_140c89840_shapeA*)bodyA->shape;
    int64_t shapeB = (int64_t)bodyB->shape;
    __m128 transform[4];
    hkTransform_setMulInverseMul_a4460(transform, (const __m128*)bodyB->motion, (const __m128*)bodyA->motion);

    int64_t numRays = shapeA->numRays;
    RayCastInput rayIn;
    rayIn.enableInsideHits = 0;
    rayIn.filterInfo = 0;

    __m128* rays = (__m128*)shapeA->rays;
    int64_t idx = 0;
    if (numRays > 0) {
        __m128** outPtr = outPtrs;
        float one = kFloat_1_copy10;
        do {
            __m128 rayFrom = rays[0];
            RayCastOutput rayOut;
            rayOut.rootCollidable = 0;
            rayOut.shapeKeyIndex = 0;
            rayOut.hitFraction = 1.0f;
            *(uint64_t*)&rayOut.extraInfo = 0xFFFFFFFFFFFFFFFFULL;
            rayOut.shapeKeys[0] = -1;

            rayIn.from = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(rayFrom, rayFrom, 0x55), transform[1]),
                    _mm_mul_ps(_mm_shuffle_ps(rayFrom, rayFrom, 0x00), transform[0])),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(rayFrom, rayFrom, 0xAA), transform[2]), transform[3]));

            __m128 rayTo = rays[1];
            rayIn.to = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(rayTo, rayTo, 0x55), transform[1]),
                    _mm_mul_ps(_mm_shuffle_ps(rayTo, rayTo, 0x00), transform[0])),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(rayTo, rayTo, 0xAA), transform[2]), transform[3]));

            char hit;
            (*(void (**)(int64_t, char*, RayCastInput*, RayCastOutput*))(*(int64_t*)shapeB + 0x40))(
                shapeB, &hit, &rayIn, &rayOut);

            if (hit) {
                __m128* cp = *outPtr;
                __m128 frac = _mm_set_ps1(rayOut.hitFraction);
                __m128 interpPos = _mm_add_ps(
                    _mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, frac), rayIn.from),
                    _mm_mul_ps(rayIn.to, frac));
                hkVector4_setTransformedPos_a71c0(cp, bodyB->motion, &interpPos);
                hkVector4_setRotatedDir(cp + 1, bodyB->motion, &rayOut.normal);
                ((float*)(cp + 1))[3] = (rayOut.hitFraction - one) * ((float*)rays)[3] + shapeA->penetrationDistance;

                uint16_t* ids = *(uint16_t**)&agent->contactInfo.data;
                if (ids[idx] == 0xFFFF) {
                    hkpContactMgr* mgr = agent->contactMgr;
                    uint16_t newId = mgr->addContactPointImpl((int64_t*)bodyA, (int64_t*)bodyB, (void*)inputCtx, outPtr, 0, cp);
                    (*(uint16_t**)&agent->contactInfo.data)[idx] = newId;
                }
                if ((*(uint16_t**)&agent->contactInfo.data)[idx] != 0xFFFF) {
                    *outPtr += 3;
                    ((uint32_t*)(cp + 2))[0] = (*(uint16_t**)&agent->contactInfo.data)[idx];
                }
            } else {
                uint16_t id = (*(uint16_t**)&agent->contactInfo.data)[idx];
                if (id != 0xFFFF) {
                    hkpContactMgr* mgr = agent->contactMgr;
                    ((void (*)(hkpContactMgr*, uint64_t, __m128*))(*(const hkpContactMgr_vtbl**)mgr)->removeContactPointImpl)(mgr, id, outPtr[1]);
                    (*(uint16_t**)&agent->contactInfo.data)[idx] = 0xFFFF;
                }
            }

            rays += 2;
            ++idx;
        } while (idx < numRays);
    }

    Struct_140c89840_tls2* tls2 = (Struct_140c89840_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c89840_ptr2* ptr2 = (Struct_140c89840_ptr2*)tls2->streamCursor;
    if ((uint64_t)ptr2 < tls2->streamEnd) {
        ptr2->timerName = str_Et;
        ptr2->timeStamp = __rdtsc();
        tls2->streamCursor = (uint64_t)&ptr2->nextCommand;
    }
}
