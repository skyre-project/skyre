// name: hkpSphereCapsuleAgent::staticGetClosestPoints  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.200))
// hkpSphere vs capsule ("TtSphereCapsule") contact generation.
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_timerMark_timerMark: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_timerMark_timerMark {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_timerMark_cur_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_timerMark_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c81ff0_cap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c81ff0_cap {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81ff0_cap) == 0x24, "Struct_140c81ff0_cap layout");
}

namespace {
// Struct_140c81ff0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c81ff0_v16 {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81ff0_v16) == 0x38, "Struct_140c81ff0_v16 layout");
}

namespace {
// Struct_140c81ff0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c81ff0_a2 {
    void* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* rows;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c81ff0_a2) == 0x18, "Struct_140c81ff0_a2 layout");
}

namespace {
// Struct_140c81ff0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c81ff0_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81ff0_a3) == 0x14, "Struct_140c81ff0_a3 layout");
}

namespace {
// Struct_140c81ff0_sphData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c81ff0_sphData {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81ff0_sphData) == 0x24, "Struct_140c81ff0_sphData layout");
}

namespace {
// Struct_140c81ff0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c81ff0_a1 {
    void* sphData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* sphBase;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c81ff0_a1) == 0x18, "Struct_140c81ff0_a1 layout");
}

extern "C" char DAT_14325a8e0[];
extern "C" char DAT_141a1a458[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419ba680[];
extern "C" char DAT_1419ba7e0[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" void hkLineSegmentUtil_ClosestPointLineSeg(const __m128* pos, __m128* a, __m128* b, __m128* closest);  // 140c01ac0

namespace {
inline void timerMark(const char* tag) {
    char* t = (char*)TlsGetValue(*(unsigned*)hkMonitorStream_m_instance);
    unsigned long long* cur = *(unsigned long long**)&((Struct_timerMark_timerMark*)t)->unk08;
    if ((unsigned long long)cur < ((Struct_timerMark_timerMark*)t)->unk18) {
        *(const char**)cur = tag;
        unsigned long long tsc = __rdtsc();
        *(unsigned*)&((Struct_timerMark_cur_2*)cur)->unk08 = tsc;
        *(char**)&((Struct_timerMark_timerMark*)t)->unk08 = (char*)&((Struct_timerMark_cur_2*)cur)->unk10[0];
    }
}
struct alignas(16) Contact {
    __m128 pos;
    __m128 n0;
    __m128 n1;
    void* a1;
    void* a2;
};
inline float hsum3(__m128 v) {
    return v.m128_f32[2] + (v.m128_f32[1] + v.m128_f32[0]);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c81ff0(Struct_140c81ff0_a1* sphereA /* src: GUESS (low) */, Struct_140c81ff0_a2* capsuleB /* src: GUESS (low) */, Struct_140c81ff0_a3* settings /* src: GUESS (low) */, char** collector /* src: GUESS (low) */) {
    timerMark(str_TtSphereCapsule);
    __m128* rows = (__m128*)capsuleB->rows;
    __m128* cap = (__m128*)capsuleB->shape;
    Struct_140c81ff0_sphData* sphData = (Struct_140c81ff0_sphData*)sphereA->sphData;
    Struct_140c81ff0_v16* sphBase = (Struct_140c81ff0_v16*)sphereA->sphBase;
    __m128 pts[2];  // pts[0] = point A, pts[1] = point B
    {
        __m128 r0 = rows[0], r1 = rows[1], r2 = rows[2], r3 = rows[3];
        for (int i = 1; i >= 0; --i) {
            __m128 p = cap[3 + i];
            pts[i] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), r1), _mm_mul_ps(_mm_shuffle_ps(p, p, 0), r0)),
                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xaa), r2), r3));
        }
    }
    __m128 closest;
    hkLineSegmentUtil_ClosestPointLineSeg((const __m128*)&sphBase->translation, &pts[0], &pts[1], &closest);
    __m128 center = *(__m128*)&sphBase->translation;
    float capRadius = ((Struct_140c81ff0_cap*)cap)->radius;
    __m128 diffVec = _mm_sub_ps(center, closest);
    float radSum = capRadius + sphData->radius;
    float distSq = hsum3(_mm_mul_ps(diffVec, diffVec));
    float lim = radSum + settings->tolerance;
    if (distSq < lim * lim) {
        float dist = 0.0f;
        if (distSq > 0.0f) {
            dist = sqrtf(distSq);
        } else {
            __m128 c1 = *(const __m128*)kVec4_1_copy3;
            __m128 c2 = *(const __m128*)kVec4_1_0_0_0_copy2;
            __m128 d = _mm_sub_ps(pts[1], pts[0]);
            __m128 dc9 = _mm_shuffle_ps(d, d, 0xc9);
            __m128 dd2 = _mm_shuffle_ps(d, d, 0xd2);
            __m128 crossA = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xd2), dc9),
                                    _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xc9), dd2));
            __m128 crossB = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(c2, c2, 0xd2), dc9),
                                    _mm_mul_ps(_mm_shuffle_ps(c2, c2, 0xc9), dd2));
            __m128 n32 = _mm_set1_ps(hsum3(_mm_mul_ps(crossA, crossA)));
            __m128 n35 = _mm_set1_ps(hsum3(_mm_mul_ps(crossB, crossB)));
            __m128 m = _mm_cmplt_ps(n32, n35);
            diffVec = _mm_or_ps(_mm_and_ps(m, crossB), _mm_andnot_ps(m, crossA));
        }
        float pointDepth = capRadius - dist;
        float w = dist - radSum;
        float sum = hsum3(_mm_mul_ps(diffVec, diffVec));
        __m128 x4 = _mm_set1_ps(sum);
        __m128 r = _mm_rsqrt_ss(x4);
        __m128 m4 = _mm_cmpeq_ss(x4, _mm_setzero_ps());
        __m128 t2 = _mm_set_ss(*(float*)kFloat_3_copy2);
        __m128 t5 = _mm_mul_ss(x4, r);
        __m128 t1 = _mm_mul_ss(_mm_set_ss(*(float*)kFloat_0p5_copy3), r);
        t5 = _mm_mul_ss(t5, r);
        t2 = _mm_sub_ss(t2, t5);
        t1 = _mm_mul_ss(t1, t2);
        __m128 inv = _mm_andnot_ps(m4, t1);
        inv = _mm_shuffle_ps(inv, inv, 0);
        __m128 n = _mm_mul_ps(diffVec, inv);
        Contact c;
        c.n0 = n;
        c.n0.m128_f32[3] = w;
        c.n1 = c.n0;
        c.pos = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(pointDepth), n), center);
        c.a1 = sphereA;
        c.a2 = capsuleB;
        typedef void (*Fn)(char**, Contact*);
        (*(Fn*)((char*)*collector + 8))(collector, &c);
    }
    timerMark(str_Et);
}
