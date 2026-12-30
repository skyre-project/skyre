// name: hkpSphereCapsuleAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpSphereCapsuleAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c82b70: hkpSphereCapsuleAgent slot 6 (process collision, timer "TtSphereCapsule"): sphere vs capsule axis closest point, one contact (asm-checked).
#include "types/hkpSphereCapsuleAgent.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c82b70_mgr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c82b70_mgr {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_140c82b70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c82b70_cur {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c82b70_cur) == 0x18, "Struct_140c82b70_cur layout");
}

namespace {
// Struct_140c82b70_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c82b70_curEnd {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c82b70_curEnd) == 0x18, "Struct_140c82b70_curEnd layout");
}

namespace {
// Struct_140c82b70_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c82b70_shapeA {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c82b70_shapeA) == 0x24, "Struct_140c82b70_shapeA layout");
}

namespace {
// Struct_140c82b70_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c82b70_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c82b70_tls) == 0x20, "Struct_140c82b70_tls layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1a458[];
extern "C" char DAT_1419c09c0[];
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;

extern "C" void hkLineSegmentUtil_ClosestPointLineSeg(const __m128* p, const __m128* a, const __m128* b, __m128* closestOut);  // 140c01ac0

extern "C" void sub_140c82b70(
    hkpSphereCapsuleAgent* agent /* src: GUESS (medium) */,
    hkpCdBody* bodyA /* src: GUESS (medium) */,
    __m128** bodyB /* src: GUESS (medium) */,
    hkpProcessCollisionInput* input /* src: GUESS (medium) */,
    hkpProcessCollisionOutput* output /* src: GUESS (medium) */) {
    Struct_140c82b70_tls* tls = (Struct_140c82b70_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c82b70_cur* cur = (Struct_140c82b70_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        cur->name = str_TtSphereCapsule;
        cur->timestamp = __rdtsc();
        tls->current = (uint64_t)&cur->next;
    }

    Struct_140c82b70_shapeA* shapeA = (Struct_140c82b70_shapeA*)bodyA->shape;
    __m128* shapeB = bodyB[0];
    __m128* tfA = (__m128*)bodyA->motion;
    __m128* tfB = bodyB[2];
    __m128* outEntry = (__m128*)output->firstFreeContactPoint;

    __m128 c0 = tfB[0];
    __m128 c1 = tfB[1];
    __m128 c2 = tfB[2];
    __m128 c3 = tfB[3];

    __m128 verts[2];
    int64_t i = 1;
    do {
        __m128 v = shapeB[3 + i];
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1);
        __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2), c3);
        verts[i] = _mm_add_ps(_mm_add_ps(y, x), z);
        --i;
    } while (i >= 0);

    __m128 closest;
    hkLineSegmentUtil_ClosestPointLineSeg(tfA + 3, &verts[0], &verts[1], &closest);

    __m128 diff = _mm_sub_ps(tfA[3], closest);
    float radSum = shapeA->radius + _mm_cvtss_f32(shapeB[2]);
    __m128 diffSq = _mm_mul_ps(diff, diff);
    float maxDist = radSum + input->tolerance;
    float maxDistSq = maxDist * maxDist;
    float distSq = _mm_cvtss_f32(_mm_shuffle_ps(diffSq, diffSq, 0xAA)) +
                   (_mm_cvtss_f32(_mm_shuffle_ps(diffSq, diffSq, 0x55)) + _mm_cvtss_f32(diffSq));

    if (distSq < maxDistSq) {
        float dist;
        if (distSq > 0.0f) {
            outEntry[1] = diff;
            dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        } else {
            dist = 0.0f;
            __m128 seg = _mm_sub_ps(verts[1], verts[0]);
            __m128 seg_yzx = _mm_shuffle_ps(seg, seg, 0xC9);
            __m128 seg_zxy = _mm_shuffle_ps(seg, seg, 0xD2);

            __m128 axis1 = kVec4_1_copy3;
            __m128 cA = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xD2), seg_yzx),
                _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xC9), seg_zxy));

            __m128 axis2 = kVec4_1_0_0_0_copy2;
            __m128 cB = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(axis2, axis2, 0xD2), seg_yzx),
                _mm_mul_ps(_mm_shuffle_ps(axis2, axis2, 0xC9), seg_zxy));

            __m128 cASq = _mm_mul_ps(cA, cA);
            __m128 lenA = _mm_add_ss(
                _mm_shuffle_ps(cASq, cASq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(cASq, cASq, 0x55), cASq));
            lenA = _mm_shuffle_ps(lenA, lenA, 0x00);

            __m128 cBSq = _mm_mul_ps(cB, cB);
            __m128 lenB = _mm_add_ss(
                _mm_shuffle_ps(cBSq, cBSq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(cBSq, cBSq, 0x55), cBSq));
            lenB = _mm_shuffle_ps(lenB, lenB, 0x00);

            __m128 cmp = _mm_cmplt_ps(lenA, lenB);
            outEntry[1] = _mm_or_ps(_mm_and_ps(cmp, cB), _mm_andnot_ps(cmp, cA));
        }

        __m128 n = outEntry[1];
        __m128 nSq = _mm_mul_ps(n, n);
        __m128 nLenSq = _mm_add_ss(
            _mm_shuffle_ps(nSq, nSq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0x55), nSq));
        nLenSq = _mm_shuffle_ps(nLenSq, nLenSq, 0x00);

        __m128 rsqrt = _mm_rsqrt_ss(nLenSq);
        __m128 zero = _mm_setzero_ps();
        __m128 isZero = _mm_cmpeq_ss(nLenSq, zero);

        __m128 three = _mm_set_ss(kFloat_3_copy2);
        __m128 half = _mm_set_ss(kFloat_0p5_copy3);
        __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(nLenSq, rsqrt), rsqrt)));
        __m128 invLen = _mm_andnot_ps(isZero, nr);
        __m128 norm = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0x00), n);
        outEntry[1] = norm;

        __m128 scale = _mm_sub_ss(shapeB[2], _mm_set_ss(dist));
        scale = _mm_shuffle_ps(scale, scale, 0x00);
        outEntry[0] = _mm_add_ps(_mm_mul_ps(scale, norm), tfA[3]);
        ((float*)&outEntry[1])[3] = dist - radSum;

        if (agent->contactPointId == 0xFFFF) {
            uintptr_t mgr = *(uintptr_t*)&agent->contactMgr;
            typedef uint16_t(__fastcall * AddFn)(uintptr_t, uintptr_t*, __m128**, uintptr_t, uintptr_t, uint64_t, __m128*);
            AddFn fn = *(AddFn*)&((Struct_140c82b70_mgr*)(*(uintptr_t*)mgr))->unk18[0];
            agent->contactPointId = fn(mgr, (uintptr_t*)bodyA, bodyB, (uintptr_t)input, (uintptr_t)output, 0, outEntry);
        }
        uint16_t id = agent->contactPointId;
        if (id != 0xFFFF) {
            *(uint32_t*)&outEntry[2] = id;
            *(uintptr_t*)&output->firstFreeContactPoint += 0x30;
        }
    } else {
        uint16_t id = agent->contactPointId;
        if (id != 0xFFFF) {
            uintptr_t mgr = *(uintptr_t*)&agent->contactMgr;
            typedef void(__fastcall * RemFn)(uintptr_t, uint16_t, uintptr_t);
            RemFn fn = *(RemFn*)&((Struct_140c82b70_mgr*)(*(uintptr_t*)mgr))->unk28[0];
            fn(mgr, id, (uintptr_t)output->constraintOwner);
            agent->contactPointId = 0xFFFF;
        }
    }

    Struct_140c82b70_tls* tlsEnd = (Struct_140c82b70_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c82b70_curEnd* curEnd = (Struct_140c82b70_curEnd*)tlsEnd->current;
    if ((uint64_t)curEnd < tlsEnd->end) {
        curEnd->name = str_Et;
        curEnd->timestamp = __rdtsc();
        tlsEnd->current = (uint64_t)&curEnd->next;
    }
}
