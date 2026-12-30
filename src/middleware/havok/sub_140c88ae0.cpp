// name: hkpMultiRayConvexAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared static void hkpMultiRayConvexAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c88ae0: hkpMultiRayConvexAgent::getPenetrations
#include "types/hkpShape.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c88ae0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c88ae0_cur {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c88ae0_cur) == 0x18, "Struct_140c88ae0_cur layout");
}

namespace {
// Struct_140c88ae0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c88ae0_curEnd {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c88ae0_curEnd) == 0x18, "Struct_140c88ae0_curEnd layout");
}

namespace {
// Struct_140c88ae0_bodyA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c88ae0_bodyA {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c88ae0_bodyA) == 0x18, "Struct_140c88ae0_bodyA layout");
}

namespace {
// Struct_140c88ae0_bodyB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c88ae0_bodyB {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c88ae0_bodyB) == 0x18, "Struct_140c88ae0_bodyB layout");
}

namespace {
// Struct_140c88ae0_mon: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c88ae0_mon {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c88ae0_mon) == 0x20, "Struct_140c88ae0_mon layout");
}

namespace {
// Struct_140c88ae0_monEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c88ae0_monEnd {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c88ae0_monEnd) == 0x20, "Struct_140c88ae0_monEnd layout");
}

namespace {
// Struct_140c88ae0_shapeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c88ae0_shapeA {
    unsigned char _pad_0[0x20];
    void* rays;                        // 20  src: GUESS (low)
    int numRays;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c88ae0_shapeA) == 0x30, "Struct_140c88ae0_shapeA layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1aa20[];
extern "C" char DAT_1419c09c0[];
extern "C" float DAT_141b5be28;

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460

namespace {
struct RayCastInput {
    __m128 m_from;
    __m128 m_to;
    uint32_t m_filterInfo;
    uint64_t m_userData;
};

// hkpShapeRayCastOutput (fields were misnamed: the key index at +0x40 was called m_rootCollidable; offsets of the
// stores were right, behaviour unchanged -- names fixed for rayout_audit.py)
struct RayHitOutput {
    __m128 m_normal;                    // +0x00
    float m_hitFraction;                // +0x10
    int32_t m_extraInfo;                // +0x14
    int32_t m_pad18[2];                 // +0x18
    uint32_t m_shapeKeys[8];            // +0x20
    int32_t m_shapeKeyIndex;            // +0x40
};
}  // namespace

extern "C" void sub_140c88ae0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* pairCollector) {
    Struct_140c88ae0_mon* mon = (Struct_140c88ae0_mon*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c88ae0_cur* cur = (Struct_140c88ae0_cur*)mon->unk08;
    if ((uint64_t)cur < mon->unk18) {
        cur->unk00 = str_TtmultiRayCnvxGetPen;
        cur->unk08 = __rdtsc();
        mon->unk08 = (uint64_t)&cur->unk10;
    }

    Struct_140c88ae0_shapeA* shapeA = (Struct_140c88ae0_shapeA*)bodyA->shape;
    hkpShape* shapeB = bodyB->shape;
    __m128 transform[4];
    hkTransform_setMulInverseMul_a4460(transform, (const __m128*)bodyB->motion, (const __m128*)bodyA->motion);

    int numRays = shapeA->numRays;
    const __m128* rays = (const __m128*)shapeA->rays;

    RayCastInput rayIn;
    RayHitOutput rayOut;
    rayOut.m_hitFraction = kFloat_1_copy10;
    rayIn.m_filterInfo = 0;
    rayIn.m_userData = 0;
    *(uint64_t*)&rayOut.m_extraInfo = 0xFFFFFFFFFFFFFFFFULL;
    rayOut.m_shapeKeyIndex = 0;
    rayOut.m_shapeKeys[0] = 0xFFFFFFFF;

    while (numRays != 0) {
        --numRays;
        if ((char)pairCollector->earlyOut != 0)
            break;

        __m128 r0 = rays[0];
        rayIn.m_from = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0x55), transform[1]),
                _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0x00), transform[0])),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0xAA), transform[2]),
                transform[3]));

        __m128 r1 = rays[1];
        rayIn.m_to = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0x55), transform[1]),
                _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0x00), transform[0])),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0xAA), transform[2]),
                transform[3]));

        char hit;
        ((void (*)(void*, char*, RayCastInput*, RayHitOutput*))(*(hkpShape_vtbl**)shapeB)->castRayImpl)(
            shapeB, &hit, &rayIn, &rayOut);

        if (hit != 0) {
            pairCollector->addCdBodyPair(bodyA, bodyB);
        }

        rays += 2;
    }

    Struct_140c88ae0_monEnd* monEnd = (Struct_140c88ae0_monEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c88ae0_curEnd* curEnd = (Struct_140c88ae0_curEnd*)monEnd->unk08;
    if ((uint64_t)curEnd < monEnd->unk18) {
        curEnd->unk00 = str_Et;
        curEnd->unk08 = __rdtsc();
        monEnd->unk08 = (uint64_t)&curEnd->unk10;
    }
}
