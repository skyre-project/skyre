// name: hkpSimpleCollisionResponse_SolveSingleContact  // src: GUESS (confidence: medium) (works out and applies the impulse for one contact of two bodies, with friction; hkLs_doSimpleCollisionResponse calls it)
// sub_140b8a870: Havok collision contact solver helper
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

extern "C" void hkSimpleConstraintUtilInitInfo(void* bodyA, void* bodyB, void* basis, void* jacOut);  // 140c27690
extern "C" float hkSimpleConstraintUtil_Collide(void* jac, void* params, void* velA, void* velB);  // 140c27ce0
extern "C" void hkSimpleConstraintUtil_getPointVelocity(void* jac, void* v1, void* v2, void* out);  // 140c27ab0

namespace {
struct alignas(16) VelPair {
    __m128 lin;
    __m128 ang;
};

struct alignas(16) Basis3 {
    __m128 n;
    __m128 t1;
    __m128 t2;
};

struct alignas(16) BodyTemp {
    __m128 relPos;
    unsigned char mat[48];
    __m128 invInertia;
    void* motionState;
    void* pad;
};
}

struct Opaque_140b8a870_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b8a870(__m128* a1, float a2, Opaque_140b8a870_a3* a3, __m128* a4, __m128* a5, void* a6, float* a7) {
    BodyTemp bodyA;
    BodyTemp bodyB;
    VelPair velA;
    VelPair velB;
    VelPair stepA;
    VelPair stepB;
    Basis3 basis;
    __m128 out1;
    __m128 out2;
    alignas(16) unsigned char jac[448];

    __m128 timeVec = _mm_set_ss(a2);

    __m128* msA = a4 + 2;
    bodyA.invInertia = a4[13];

    __m128 dtA = _mm_sub_ss(timeVec, _mm_set_ss(msA[4].m128_f32[3]));
    dtA = _mm_mul_ss(dtA, _mm_set_ss(msA[5].m128_f32[3]));
    dtA = _mm_shuffle_ps(dtA, dtA, 0);

    __m128 one = kVec4_1_copy2;
    __m128 posA = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, dtA), msA[4]), _mm_mul_ps(msA[5], dtA));
    bodyA.relPos = _mm_sub_ps(a1[0], posA);

    (*(void(__fastcall**)(__m128*, unsigned char*))(*(uint64_t*)a4 + 0x50))(a4, bodyA.mat);
    bodyA.motionState = msA;

    __m128* msB = a5 + 2;
    __m128 dtB = _mm_sub_ss(timeVec, _mm_set_ss(a5[6].m128_f32[3]));
    dtB = _mm_mul_ss(dtB, _mm_set_ss(msB[5].m128_f32[3]));
    bodyB.invInertia = a5[13];
    dtB = _mm_shuffle_ps(dtB, dtB, 0);

    __m128 posB = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, dtB), msB[4]), _mm_mul_ps(msB[5], dtB));
    bodyB.relPos = _mm_sub_ps(a1[0], posB);

    (*(void(__fastcall**)(__m128*, unsigned char*))(*(uint64_t*)a5 + 0x50))(a5, bodyB.mat);

    __m128 n = a1[1];
    velA.lin = a4[14];
    velA.ang = a4[15];
    velB.lin = a5[14];
    velB.ang = a5[15];

    __m128 invDtA = _mm_load_ss(&msA[5].m128_f32[3]);
    invDtA = _mm_shuffle_ps(invDtA, invDtA, 0);

    __m128 invDtB = _mm_load_ss(&msB[5].m128_f32[3]);
    invDtB = _mm_shuffle_ps(invDtB, invDtB, 0);

    bodyB.motionState = msB;
    basis.n = n;

    __m128 n_yzx = _mm_shuffle_ps(n, n, 0xC9);
    __m128 n_zxy = _mm_shuffle_ps(n, n, 0xD2);

    stepA.lin = _mm_mul_ps(_mm_sub_ps(msA[5], msA[4]), invDtA);
    stepA.ang = _mm_mul_ps(msA[9], invDtA);

    stepB.lin = _mm_mul_ps(_mm_sub_ps(msB[5], msB[4]), invDtB);
    stepB.ang = _mm_mul_ps(msB[9], invDtB);

    __m128 axis1 = kVec4_1_copy3;
    __m128 axis2 = kVec4_1_0_0_0_copy2;

    __m128 c1 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xD2), n_yzx),
        _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xC9), n_zxy));

    __m128 c2 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(axis2, axis2, 0xD2), n_yzx),
        _mm_mul_ps(_mm_shuffle_ps(axis2, axis2, 0xC9), n_zxy));

    __m128 c1_sq = _mm_mul_ps(c1, c1);
    __m128 len1 = _mm_add_ss(_mm_shuffle_ps(c1_sq, c1_sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(c1_sq, c1_sq, 0x55), c1_sq));
    len1 = _mm_shuffle_ps(len1, len1, 0);

    __m128 c2_sq = _mm_mul_ps(c2, c2);
    __m128 len2 = _mm_add_ss(_mm_shuffle_ps(c2_sq, c2_sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(c2_sq, c2_sq, 0x55), c2_sq));
    len2 = _mm_shuffle_ps(len2, len2, 0);

    __m128 cmp = _mm_cmplt_ps(len1, len2);
    __m128 t1 = _mm_or_ps(_mm_and_ps(cmp, c2), _mm_andnot_ps(cmp, c1));

    __m128 t1_sq = _mm_mul_ps(t1, t1);
    __m128 len = _mm_add_ss(_mm_shuffle_ps(t1_sq, t1_sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(t1_sq, t1_sq, 0x55), t1_sq));
    len = _mm_shuffle_ps(len, len, 0);

    __m128 zero = _mm_setzero_ps();
    __m128 rsqrt = _mm_rsqrt_ss(len);
    __m128 isZero = _mm_cmpeq_ss(len, zero);

    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len, rsqrt), rsqrt)));
    __m128 invLen = _mm_andnot_ps(isZero, nr);
    invLen = _mm_shuffle_ps(invLen, invLen, 0);

    t1 = _mm_mul_ps(t1, invLen);
    basis.t1 = t1;

    __m128 t2 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(t1, t1, 0xD2), n_yzx),
        _mm_mul_ps(_mm_shuffle_ps(t1, t1, 0xC9), n_zxy));
    basis.t2 = t2;

    (*(void(__fastcall**)(void*, __m128*, BodyTemp*, VelPair*, BodyTemp*, VelPair*))(*(uint64_t*)a6 + 0x70))(
        a6, a1, &bodyA, &velA, &bodyB, &velB);

    hkSimpleConstraintUtilInitInfo(&bodyA, &bodyB, &basis, jac);

    float imp = hkSimpleConstraintUtil_Collide(jac, a3, &velA, &velB);
    a7[0] = imp;

    (*(void(__fastcall**)(void*, __m128*, float, BodyTemp*, VelPair*, BodyTemp*, VelPair*))(*(uint64_t*)a6 + 0x78))(
        a6, a1, imp, &bodyA, &velA, &bodyB, &velB);

    hkSimpleConstraintUtil_getPointVelocity(jac, &stepA, &velB, &out1);
    hkSimpleConstraintUtil_getPointVelocity(jac, &velA, &stepB, &out2);

    a7[1] = out1.m128_f32[0];
    a7[2] = out2.m128_f32[0];

    if (a4[1].m128_i8[0] != 5) {
        (*(void(__fastcall**)(__m128*, __m128*))(*(uint64_t*)a4 + 0x80))(a4, &velA.lin);
        (*(void(__fastcall**)(__m128*, __m128*))(*(uint64_t*)a4 + 0x88))(a4, &velA.ang);
    }

    if (a5[1].m128_i8[0] != 5) {
        (*(void(__fastcall**)(__m128*, __m128*))(*(uint64_t*)a5 + 0x80))(a5, &velB.lin);
        (*(void(__fastcall**)(__m128*, __m128*))(*(uint64_t*)a5 + 0x88))(a5, &velB.ang);
    }
}
