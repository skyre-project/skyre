// name: hkpCapsuleCapsuleAgent::getClosestPoints  // src: HAVOK_SDK (vtable slot 0x4 of hkpCapsuleCapsuleAgent, declared by hkpCollisionAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector))
// Matrix-transform two __m128 inputs, call sub_140c948d0, dispatch callback via a5 vtable; TLS trace stamps around.
#include "types/hkpCapsuleCapsuleAgent.h"
#include "types/hkpCollisionInput.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c84390_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c84390_a2 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
}

namespace {
// Struct_140c84390_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c84390_v13 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140c84390_v13) == 0x24, "Struct_140c84390_v13 layout");
}

namespace {
// Struct_140c84390_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c84390_v31 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c84390_v31) == 0x18, "Struct_140c84390_v31 layout");
}

namespace {
// Struct_140c84390_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c84390_v9 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c84390_v9) == 0x18, "Struct_140c84390_v9 layout");
}

namespace {
// Struct_140c84390_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c84390_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c84390_Value) == 0x20, "Struct_140c84390_Value layout");
}

namespace {
// Struct_140c84390_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c84390_result {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c84390_result) == 0x20, "Struct_140c84390_result layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1a5e0[];
extern "C" char DAT_1419c09c0[];
// positions 2 and 4 are floats (xmm1/xmm3): the two capsule radii (*(float*)(shape+0x20))
extern "C" int hkCollideCapsuleUtilClostestPointCapsVsCaps(void*, float, void*, float, float, void*);  // 140c948d0

namespace {
__forceinline __m128 xform(__m128 x, __m128 m0, __m128 m1, __m128 m2, __m128 m3) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0x55), m1),
                   _mm_mul_ps(_mm_shuffle_ps(x, x, 0), m0)),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0xAA), m2), m3));
}
}

extern "C" void* sub_140c84390(hkpCapsuleCapsuleAgent* a1, __m128** a2, __m128** a3, hkpCollisionInput* a4, void** a5) {
    Struct_140c84390_Value* Value = (Struct_140c84390_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c84390_v9* v9 = (Struct_140c84390_v9*)Value->unk08;
    if ((unsigned long long)v9 < Value->unk18) {
        v9->unk00 = str_TtCapsCaps;
        unsigned long long v10 = __rdtsc();
        v9->unk08 = v10;
        Value->unk08 = (unsigned long long)&v9->unk10;
    }

    // splitlocal_fix: retail stack record rsp+0x70..0xa0 {v36 +0x0, v37 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v36[0x0 + 0x40];  // + v38 / v39 at +0x30 / +0x38 (retail rsp+0xa0 / +0xa8)
    using slf_v36_t0 = __m128;
    slf_v36_t0& v36 = *reinterpret_cast<slf_v36_t0*>(slf_v36 + 0x0 + 0x0);
    static_assert(sizeof(slf_v36_t0) <= 0x10, "splitlocal_fix: v36 overruns its retail slot");
    using slf_v36_t1 = __m128[2];
    slf_v36_t1& v37 = *reinterpret_cast<slf_v36_t1*>(slf_v36 + 0x0 + 0x10);
    static_assert(sizeof(slf_v36_t1) <= 0x20, "splitlocal_fix: v37 overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x30..0x50 {v32 +0x0, v33 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v32[0x0 + 0x20];
    using slf_v32_t0 = __m128;
    slf_v32_t0& v32 = *reinterpret_cast<slf_v32_t0*>(slf_v32 + 0x0 + 0x0);
    static_assert(sizeof(slf_v32_t0) <= 0x10, "splitlocal_fix: v32 overruns its retail slot");
    using slf_v32_t1 = __m128;
    slf_v32_t1& v33 = *reinterpret_cast<slf_v32_t1*>(slf_v32 + 0x0 + 0x10);
    static_assert(sizeof(slf_v32_t1) <= 0x10, "splitlocal_fix: v33 overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x50..0x70 {v34 +0x0, v35 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v34[0x0 + 0x20];
    using slf_v34_t0 = char;
    slf_v34_t0& v34 = *reinterpret_cast<slf_v34_t0*>(slf_v34 + 0x0 + 0x0);
    static_assert(sizeof(slf_v34_t0) <= 0x10, "splitlocal_fix: v34 overruns its retail slot");
    using slf_v34_t1 = char[16];
    slf_v34_t1& v35 = *reinterpret_cast<slf_v34_t1*>(slf_v34 + 0x0 + 0x10);
    static_assert(sizeof(slf_v34_t1) <= 0x10, "splitlocal_fix: v35 overruns its retail slot");

    __m128* v11 = a2[2];
    __m128 m0 = v11[0], m1 = v11[1], m2 = v11[2], m3 = v11[3];
    __m128* p = *a2 + 4;
    int cnt = 1;
    do {
        __m128 x = *p;
        // retail stores `[p + (v37 - *a2) - 0x40]`: v37[0] then v36; indexed (see sub_140c27690, 2026-11-16)
        reinterpret_cast<__m128*>(slf_v36)[cnt] = xform(x, m0, m1, m2, m3);
        p -= 1;
        --cnt;
    } while (cnt >= 0);

    __m128* v13 = *a3;
    __m128* w21 = a3[2];
    __m128 n0 = w21[0], n1 = w21[1], n2 = w21[2], n3 = w21[3];
    __m128* q = v13 + 4;
    int cnt2 = 1;
    do {
        __m128 y = *q;
        reinterpret_cast<__m128*>(slf_v34)[cnt2] = xform(y, n0, n1, n2, n3);  // v35 then v34
        q -= 1;
        --cnt2;
    } while (cnt2 >= 0);

    if (!hkCollideCapsuleUtilClostestPointCapsVsCaps(&v36, ((Struct_140c84390_a2*)(*a2))->unk20, &v34, ((Struct_140c84390_v13*)v13)->unk20, a4->tolerance, &v32)) {
        v36 = v32;
        v37[0] = v33;
        *reinterpret_cast<__m128***>(slf_v36 + 0x30) = a2;  // v38: part of the record the callback reads
        *reinterpret_cast<__m128***>(slf_v36 + 0x38) = a3;  // v39
        v37[1] = v33;
        (*(void (**)(void*, void*))(*(char**)a5 + 8))(a5, &v36);
    }

    Struct_140c84390_result* result = (Struct_140c84390_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c84390_v31* v31 = (Struct_140c84390_v31*)result->unk08;
    if ((unsigned long long)v31 < result->unk18) {
        v31->unk00 = str_Et;
        unsigned long long v10 = __rdtsc();
        v31->unk08 = v10;
        result->unk08 = (unsigned long long)&v31->unk10;
    }
    return result;
}
