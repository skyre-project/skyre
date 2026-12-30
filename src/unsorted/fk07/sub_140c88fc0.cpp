// name: bhkMultiRayShape::CastRaysAgainstConvex  // src: GUESS (confidence: medium) (reads ray array and count from shapeA, casts each ray via shapeB vtable +0x40, reports hits to colle)
// sub_140c88fc0: multi-ray vs convex shape collision query (TtmultiRay-cvx)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c88fc0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c88fc0_cur {
    unsigned char _pad_0[0x8];
    unsigned int time;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c88fc0_cur) == 0xC, "Struct_140c88fc0_cur layout");
}

namespace {
// Struct_140c88fc0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c88fc0_curEnd {
    unsigned char _pad_0[0x8];
    unsigned int time;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c88fc0_curEnd) == 0xC, "Struct_140c88fc0_curEnd layout");
}

// Opaque_140c88fc0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c88fc0_input;

namespace {
// Struct_140c88fc0_shapeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c88fc0_shapeA {
    unsigned char _pad_0[0x20];
    unsigned long long rays;           // 20  src: GUESS (medium)
    int numRays;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    float radius;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140c88fc0_shapeA) == 0x38, "Struct_140c88fc0_shapeA layout");
}

namespace {
// Struct_140c88fc0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c88fc0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long currentEntry;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long endEntry;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c88fc0_tls) == 0x20, "Struct_140c88fc0_tls layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_141b5be28;
extern "C" char str_141a1aa10[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460

namespace {

struct RayCastInput {
    __m128 from;
    __m128 to;
    uint32_t filterInfo;
    uint32_t pad;
    uint64_t userData;
};

// hkpShapeRayCastOutput as retail lays it out (fields were misnamed: "rootCollidable" sat on the key index at +0x40;
// the stores landed on the right offsets, so behaviour is unchanged -- names fixed for rayout_audit.py).
struct RayHit {
    __m128 normal;                      // +0x00
    float hitFraction;                  // +0x10
    int32_t extraInfo;                  // +0x14
    int32_t pad18[2];                   // +0x18
    int32_t shapeKeys[8];               // +0x20
    int32_t shapeKeyIndex;              // +0x40
    int32_t pad44[3];                   // +0x44
    void* rootCollidable;               // +0x50
};

struct CdPoint {
    __m128 position;
    __m128 normal;
    __m128 separatingNormal;
    const void* cdBodyA;
    const void* cdBodyB;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c88fc0(const void** bodyA, const void** bodyB, Opaque_140c88fc0_input* input, void* collector) {
    Struct_140c88fc0_tls* tls = (Struct_140c88fc0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c88fc0_cur* cur = (Struct_140c88fc0_cur*)tls->currentEntry;
    if ((uint64_t)cur < tls->endEntry) {
        *(const char**)cur = str_TtmultiRayCvx;
        cur->time = __rdtsc();
        tls->currentEntry = (uint64_t)cur + 0x10;
    }

    const Struct_140c88fc0_shapeA* shapeA = (Struct_140c88fc0_shapeA*)bodyA[0];
    void* shapeB = (void*)bodyB[0];

    __m128 aTb[4];
    hkTransform_setMulInverseMul_a4460(aTb, (const __m128*)bodyB[2], (const __m128*)bodyA[2]);

    int numRays = shapeA->numRays;
    const __m128* rays = (const __m128* const)shapeA->rays;

    RayCastInput rayIn;
    rayIn.filterInfo = 0;
    rayIn.userData = 0;

    if (numRays > 0) {
        const __m128* rPtr = rays + 1;
        size_t count = (uint32_t)numRays;
        float one = kFloat_1_copy10;
        do {
            __m128 rayStartRaw = rPtr[-1];
            RayHit hit;
            *(uint64_t*)&hit.shapeKeyIndex = 0;  // qword store at +0x40: key index + pad
            hit.hitFraction = 1.0f;
            *(uint64_t*)&hit.extraInfo = ~0ULL;
            hit.shapeKeys[0] = -1;

            rayIn.from = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(rayStartRaw, rayStartRaw, 0x55), aTb[1]),
                    _mm_mul_ps(_mm_shuffle_ps(rayStartRaw, rayStartRaw, 0x00), aTb[0])),
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(rayStartRaw, rayStartRaw, 0xAA), aTb[2]),
                    aTb[3]));

            __m128 rayEndRaw = rPtr[0];
            rayIn.to = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(rayEndRaw, rayEndRaw, 0x55), aTb[1]),
                    _mm_mul_ps(_mm_shuffle_ps(rayEndRaw, rayEndRaw, 0x00), aTb[0])),
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(rayEndRaw, rayEndRaw, 0xAA), aTb[2]),
                    aTb[3]));

            char hitBool;
            (*(void(__fastcall**)(void*, char*, RayCastInput*, RayHit*))(*(uint64_t*)shapeB + 0x40))(
                shapeB, &hitBool, &rayIn, &hit);

            if (hitBool) {
                const __m128* tB = (const __m128*)bodyB[2];
                float frac = hit.hitFraction;
                __m128 vFrac = _mm_set_ss(frac);
                float dist = (frac - one) * rPtr[-1].m128_f32[3] + *(const float*)((const char*)shapeA + 0x30);
                vFrac = _mm_shuffle_ps(vFrac, vFrac, 0);

                __m128 localPos = _mm_add_ps(
                    _mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vFrac), rayIn.from),
                    _mm_mul_ps(rayIn.to, vFrac));

                __m128 n = hit.normal;
                __m128 normalScaledA = _mm_mul_ps(_mm_shuffle_ps(n, n, 0x00), tB[0]);

                __m128 worldPos = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(localPos, localPos, 0x55), tB[1]),
                        _mm_mul_ps(_mm_shuffle_ps(localPos, localPos, 0x00), tB[0])),
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(localPos, localPos, 0xAA), tB[2]),
                        tB[3]));

                __m128 normalScaledB = _mm_mul_ps(_mm_shuffle_ps(n, n, 0x55), tB[1]);
                __m128 normalScaledC = _mm_mul_ps(_mm_shuffle_ps(n, n, 0xAA), tB[2]);

                CdPoint pt;
                pt.position = worldPos;
                pt.cdBodyA = bodyA;
                pt.cdBodyB = bodyB;

                __m128 worldNorm = _mm_add_ps(_mm_add_ps(normalScaledB, normalScaledA), normalScaledC);
                worldNorm.m128_f32[3] = dist;

                pt.normal = worldNorm;
                pt.separatingNormal = worldNorm;

                (*(void(__fastcall**)(void*, CdPoint*))(*(uint64_t*)collector + 0x8))(collector, &pt);
            }

            rPtr += 2;
            --count;
        } while (count);
    }

    Struct_140c88fc0_tls* tlsEnd = (Struct_140c88fc0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c88fc0_curEnd* curEnd = (Struct_140c88fc0_curEnd*)tlsEnd->currentEntry;
    if ((uint64_t)curEnd < tlsEnd->endEntry) {
        *(const char**)curEnd = str_Et;
        curEnd->time = __rdtsc();
        tlsEnd->currentEntry = (uint64_t)curEnd + 0x10;
    }
}
