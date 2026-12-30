// name: hkpCylinderShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// sub_140b43160: ray vs cylinder (TtrcCylinder timer scope). Builds the inflated axis segment (vertexA/B pushed out
// along perp1 x perp2 by the convex radius), rejects rays starting inside, tests the side (infinite cylinder via the
// closest-approach helper sub_140b3bf40) then the two end caps; writes hitFraction (+0x10), the normal (+0x0) and
// terminates the shape-key path (output[+0x20 + depth*4] = -1). hkBool returned through the hidden pointer (rdx).
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_TimerEnd_TimerEnd: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TimerEnd_TimerEnd {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b43160_output: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b43160_output {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int shapeKeyIndex;                          // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b43160_output) == 0x44, "Struct_140b43160_output layout");
}

namespace {
// Struct_140b43160_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b43160_p {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b43160_p) == 0x18, "Struct_140b43160_p layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_14183dd50[];
extern "C" void hkpCapsuleShape_closestPointLineSeg(const __m128* point, const __m128* start, const __m128* end, __m128* closest);  // 140b3bea0
extern "C" void hkpCapsuleShape_closestInfLineSegInfLineSeg(void*, void*, void*, void*, void*, void*, void*, void*, void*);  // 140b3bf40

namespace {
__forceinline float Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    return (m.m128_f32[1] + m.m128_f32[0]) + m.m128_f32[2];
}
__forceinline float InvSqrtNR(float s) {
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(s)));
    float v = (0.5f * r) * (3.0f - (s * r) * r);
    return (s == 0.0f) ? 0.0f : v;
}
__forceinline void TimerEnd() {
    unsigned long long* t = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long p = t[1];
    if (p < t[3]) {
        *(char**)p = str_Et;
        ((Struct_TimerEnd_TimerEnd*)p)->unk08 = (unsigned int)__rdtsc();
        t[1] = p + 0x10;
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140b43160(__m128* self, unsigned char* ret, __m128* input, __m128* output) {
    unsigned long long* t = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b43160_p* p = (Struct_140b43160_p*)t[1];
    if ((unsigned long long)p < t[3]) {
        *(const char**)&p->timerName = "TtrcCylinder";
        p->timestamp = (unsigned int)__rdtsc();
        t[1] = (unsigned long long)&p->nextRecord;
    }

    const __m128 ones = *(const __m128*)kVec4_1_copy2;
    const float convexRadius = self[2].m128_f32[0];
    float r = convexRadius + self[2].m128_f32[2];
    __m128 capA = self[5];
    __m128 capB = self[6];
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(capB, capB, 0xc9), _mm_shuffle_ps(capA, capA, 0xd2)),
                          _mm_mul_ps(_mm_shuffle_ps(capB, capB, 0xd2), _mm_shuffle_ps(capA, capA, 0xc9)));
    c = _mm_mul_ps(c, _mm_set1_ps(convexRadius));

    alignas(16) __m128 a = _mm_add_ps(self[3], c);  // rsp+0x60
    alignas(16) __m128 b = _mm_sub_ps(self[4], c);  // rsp+0x70
    alignas(16) __m128 closest;  // rbp-0x50
    hkpCapsuleShape_closestPointLineSeg(input, &a, &b, &closest);

    __m128 from = input[0];
    {
        __m128 d = _mm_sub_ps(from, closest);
        float dist = sqrtf(Dot3(d, d));
        if (!(dist >= r)) {
            __m128 ab = _mm_sub_ps(b, a);
            if (Dot3(_mm_sub_ps(from, a), ab) > 0.0f && !(Dot3(_mm_sub_ps(from, b), ab) >= 0.0f))
                goto miss;  // ray starts inside the cylinder
        }
    }
    {
        alignas(16) __m128 dir = _mm_sub_ps(input[1], from);  // rbp-0x70
        alignas(16) __m128 axis = _mm_sub_ps(b, a);  // rbp-0x60
        float distSq = 3.40282e+38f;  // rbp+0xb0
        float rayT;  // rsp+0x58
        alignas(16) unsigned char out80[16];  // rbp-0x80
        alignas(16) __m128 out20;  // rbp-0x20
        alignas(16) __m128 out30;  // rbp-0x30
        hkpCapsuleShape_closestInfLineSegInfLineSeg(input, &dir, &a, &axis, &distSq, &rayT, out80, &out20, &out30);

        float rSq = r * r;
        if (distSq > rSq)
            goto miss;
        float lenSq = Dot3(axis, axis);
        if (!(lenSq > 1.1920929e-07f))
            goto miss;
        float inv = InvSqrtNR(lenSq);
        float len = lenSq * inv;
        __m128 n = _mm_mul_ps(axis, _mm_set1_ps(inv));

        float t;
        __m128 perp = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-Dot3(n, dir)), n), dir);
        float perpSq = Dot3(perp, perp);
        if (!(perpSq < 0.0f || perpSq > 0.0f)) {  // jz: equal or unordered
            t = -1.0f;
        } else {
            float invPerp = InvSqrtNR(perpSq);
            t = rayT - sqrtf(rSq - distSq) * invPerp;
        }

        float hitFraction = output[1].m128_f32[0];
        if (t >= hitFraction)
            goto miss;

        __m128 s0 = input[0];
        float d0 = Dot3(n, a);
        __m128 tv = _mm_set1_ps(t);
        __m128 hit = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones, tv), s0), _mm_mul_ps(input[1], tv));
        float h = Dot3(hit, n) - d0;
        if (t >= 0.0f && h > 0.0f && !(h >= len)) {
            // side hit
            h = h / len;
            output[1].m128_f32[0] = t;
            __m128 hv = _mm_set1_ps(h);
            __m128 onAxis = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones, hv), a), _mm_mul_ps(b, hv));
            __m128 nrm = _mm_sub_ps(hit, onAxis);
            float s = InvSqrtNR(Dot3(nrm, nrm));
            output[0] = _mm_mul_ps(_mm_set1_ps(s), nrm);
            goto hitDone;
        }

        // cap hit
        {
            float d1 = Dot3(n, s0);
            float sign;
            __m128 capCenter;
            if (!(d1 >= d0)) {
                sign = -1.0f;
                capCenter = a;
            } else {
                if (!(d1 > d0 + len))
                    goto miss;
                sign = 1.0f;
                capCenter = b;
            }
            float num = Dot3(_mm_sub_ps(capCenter, s0), n) * sign * -1.0f;
            if (!(num >= 0.0f))
                goto miss;
            float denom = sign * -1.0f * Dot3(n, dir);
            if (num >= hitFraction * denom)
                goto miss;
            float ct = num / denom;
            __m128 ctv = _mm_set1_ps(ct);
            __m128 q = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones, ctv), s0), _mm_mul_ps(ctv, input[1])),
                                  capCenter);
            if (Dot3(q, q) > rSq)
                goto miss;
            output[1].m128_f32[0] = ct;
            output[0] = _mm_mul_ps(_mm_set1_ps(sign), n);
        }
    hitDone:
        ((int*)((Struct_140b43160_output*)output)->shapeKeys)[((Struct_140b43160_output*)output)->shapeKeyIndex] = -1;
        TimerEnd();
        *ret = 1;
        return ret;
    }
miss:
    TimerEnd();
    *ret = 0;
    return ret;
}
