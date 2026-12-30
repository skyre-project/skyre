// name: hkpSphereBoxAgent::staticGetClosestPoints  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.250))
// hkpSphere vs box ("TtSphereBox") contact generation.
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_timerMark_timerMark_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_timerMark_timerMark_2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_timerMark_cur_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_timerMark_cur_3 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c86da0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c86da0_v11 {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c86da0_v11) == 0x38, "Struct_140c86da0_v11 layout");
}

namespace {
// Struct_140c86da0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c86da0_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c86da0_a3) == 0x14, "Struct_140c86da0_a3 layout");
}

namespace {
// Struct_140c86da0_boxData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c86da0_boxData {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char halfExtents[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c86da0_boxData) == 0x38, "Struct_140c86da0_boxData layout");
}

namespace {
// Struct_140c86da0_sphData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c86da0_sphData {
    unsigned char _pad_0[0x20];
    float sphRadius;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c86da0_sphData) == 0x24, "Struct_140c86da0_sphData layout");
}

namespace {
// Struct_140c86da0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c86da0_a1 {
    void* sphData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* sphereMotion;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c86da0_a1) == 0x18, "Struct_140c86da0_a1 layout");
}

namespace {
// Struct_140c86da0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c86da0_a2 {
    void* boxData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* mat;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c86da0_a2) == 0x18, "Struct_140c86da0_a2 layout");
}

extern "C" char DAT_14325a8e0[];
extern "C" char str_141a1a7f0[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1419e6b60[];
extern "C" char DAT_141864da0[];
extern "C" char DAT_141b5c730[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be28[];
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

namespace {
inline void timerMark(const char* tag) {
    char* t = (char*)TlsGetValue(*(unsigned*)hkMonitorStream_m_instance);
    unsigned long long* cur = *(unsigned long long**)&((Struct_timerMark_timerMark_2*)t)->unk08;
    if ((unsigned long long)cur < ((Struct_timerMark_timerMark_2*)t)->unk18) {
        *(const char**)cur = tag;
        unsigned long long tsc = __rdtsc();
        *(unsigned*)&((Struct_timerMark_cur_3*)cur)->unk08 = tsc;
        *(char**)&((Struct_timerMark_timerMark_2*)t)->unk08 = (char*)&((Struct_timerMark_cur_3*)cur)->unk10[0];
    }
}
struct alignas(16) Contact {
    __m128 pos;
    __m128 n0;
    __m128 n1;
    void* a1;
    void* a2;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c86da0(Struct_140c86da0_a1* sphereBody /* src: GUESS (low) */, Struct_140c86da0_a2* boxBody /* src: GUESS (low) */, Struct_140c86da0_a3* input /* src: GUESS (low) */, char** collector /* src: GUESS (low) */) {
    timerMark(str_TtSphereBox);
    Struct_140c86da0_v11* sphereMotion = (Struct_140c86da0_v11*)sphereBody->sphereMotion;
    Struct_140c86da0_boxData* boxData = (Struct_140c86da0_boxData*)boxBody->boxData;
    Struct_140c86da0_sphData* sphData = (Struct_140c86da0_sphData*)sphereBody->sphData;
    char* mat = (char*)boxBody->mat;
    __m128 localPos;
    hkVector4_setTransformedInversePos(&localPos, (const __m128*)mat, (const __m128*)&sphereMotion->translation);

    const __m128 absMask = *(const __m128*)kMask_AllA_copy2;
    __m128 localCenter = _mm_and_ps(localPos, absMask);
    __m128 ext = *(const __m128*)&boxData->halfExtents;
    __m128 clampDelta = _mm_sub_ps(_mm_min_ps(localCenter, ext), localCenter);
    __m128 zeroVec = _mm_undefined_ps();
    __m128 contactN;
    __m128 contactDir;
    float depth;
    float sphRadius;

    if ((_mm_movemask_ps(_mm_cmplt_ps(clampDelta, _mm_setzero_ps())) & 7) == 0) {
        float x = localCenter.m128_f32[0] - ext.m128_f32[0];
        float y = localCenter.m128_f32[1] - ext.m128_f32[1];
        float z = localCenter.m128_f32[2] - ext.m128_f32[2];
        __m128 row;
        int idx;
        if (x <= y) {
            if (y > z) {
                row = ((__m128*)mat)[1];
                idx = 1;
                depth = y;
            } else {
                row = ((__m128*)mat)[2];
                idx = 2;
                depth = z;
            }
        } else if (x > z) {
            row = ((__m128*)mat)[0];
            idx = 0;
            depth = x;
        } else {
            row = ((__m128*)mat)[2];
            idx = 2;
            depth = z;
        }
        contactDir = _mm_shuffle_ps(row, _mm_unpackhi_ps(row, zeroVec), 0xc4);
        if (localPos.m128_f32[idx] < 0.0f) contactDir = _mm_xor_ps(contactDir, *(const __m128*)kMask_AllS);
        contactN = contactDir;
        sphRadius = sphData->sphRadius;
        depth = (depth - boxData->radius) - sphRadius;
    } else {
        __m128 sq = _mm_mul_ps(clampDelta, clampDelta);
        float sum = sq.m128_f32[2] + (sq.m128_f32[1] + sq.m128_f32[0]);
        __m128 x4 = _mm_set1_ps(sum);
        __m128 r = _mm_rsqrt_ss(x4);
        __m128 m8 = _mm_cmpeq_ss(x4, _mm_setzero_ps());
        __m128 t2 = _mm_set_ss(*(float*)kFloat_3_copy2);
        __m128 t4 = _mm_mul_ss(x4, r);
        __m128 t1 = _mm_mul_ss(_mm_set_ss(*(float*)kFloat_0p5_copy3), r);
        t4 = _mm_mul_ss(t4, r);
        t2 = _mm_sub_ss(t2, t4);
        t1 = _mm_mul_ss(t1, t2);
        __m128 inv = _mm_andnot_ps(m8, t1);
        sphRadius = sphData->sphRadius;
        inv = _mm_shuffle_ps(inv, inv, 0);
        float rsum = sphRadius + boxData->radius;
        float len = sum * inv.m128_f32[0];
        depth = len - rsum;
        if (depth > input->tolerance) goto done;
        __m128 localNormal = _mm_xor_ps(_mm_xor_ps(_mm_and_ps(localPos, *(const __m128*)kMask_AllS_copy4), _mm_mul_ps(inv, clampDelta)),
                                *(const __m128*)kMask_AllS);
        __m128* m = (__m128*)mat;
        contactDir = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(localNormal, localNormal, 0x55), m[1]),
                                    _mm_mul_ps(_mm_shuffle_ps(localNormal, localNormal, 0), m[0])),
                         _mm_mul_ps(_mm_shuffle_ps(localNormal, localNormal, 0xaa), m[2]));
        contactN = contactDir;
    }
    {
        contactN.m128_f32[3] = depth;
        __m128 contactOff = _mm_xor_ps(_mm_set_ss(depth), *(const __m128*)kMask_AllS_copy3);
        contactOff = _mm_sub_ss(contactOff, _mm_set_ss(sphRadius));
        __m128 pos = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(contactOff, contactOff, 0), contactDir), *(__m128*)&sphereMotion->translation);
        pos.m128_f32[3] = *(float*)kFloat_1_copy10;
        Contact c;
        c.pos = pos;
        c.n0 = contactN;
        c.n1 = contactN;
        c.a1 = sphereBody;
        c.a2 = boxBody;
        typedef void (*Fn)(char**, Contact*);
        (*(Fn*)((char*)*collector + 8))(collector, &c);
    }
done:
    timerMark(str_Et);
}
