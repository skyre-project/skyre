// name: hkpPrismaticConstraintData::setInWorldSpace  // src: LE_MAP (order: between 140b4f880 and 140b4fe40, callees or strings agree)
// sub_140b4f8c0: builds an orthonormal basis from *a5, transforms it by transpose(a2) and transpose(a3) into a1+0x30 and a1+0x70, then transforms pivot a4 into a1+0x60 and a1+0xa0.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4f8c0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpPrismaticConstraintData, field names from there)
struct Struct_140b4f8c0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char atoms_transforms_transformA[0x30];          // 30  src: SHAPE (embedded object: address only)
    unsigned char translationA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char atoms_transforms_transformB[0x30];          // 70  src: SHAPE (embedded object: address only)
    unsigned char translationB[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4f8c0_a1) == 0xA8, "Struct_140b4f8c0_a1 layout");
}

extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

namespace {

__forceinline __m128 dot3_splat(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    sum = _mm_add_ss(z, sum);
    return _mm_shuffle_ps(sum, sum, 0x00);
}

__forceinline __m128 cross3(__m128 a, __m128 b_d2, __m128 b_c9) {
    __m128 a_d2 = _mm_shuffle_ps(a, a, 0xD2);
    __m128 a_c9 = _mm_shuffle_ps(a, a, 0xC9);
    return _mm_sub_ps(_mm_mul_ps(a_d2, b_c9), _mm_mul_ps(a_c9, b_d2));
}

}  // namespace

extern "C" void sub_140b4f8c0(Struct_140b4f8c0_a1* frames /* src: GUESS (medium) */, const __m128* bodyA /* src: GUESS (low) */, const __m128* bodyB /* src: GUESS (low) */, const __m128* pivot /* src: GUESS (low) */, const __m128* axis /* src: GUESS (low) */) {
    __m128 v_in = *axis;
    __m128 len_sq = dot3_splat(v_in);
    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 rsqrt0 = _mm_rsqrt_ss(len_sq);
    __m128 is_zero0 = _mm_cmpeq_ss(len_sq, zero);
    __m128 nr0 = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len_sq, rsqrt0), rsqrt0));
    __m128 inv_len0 = _mm_mul_ss(_mm_mul_ss(half, rsqrt0), nr0);
    inv_len0 = _mm_andnot_ps(is_zero0, inv_len0);
    inv_len0 = _mm_shuffle_ps(inv_len0, inv_len0, 0x00);

    __m128 b0 = _mm_mul_ps(v_in, inv_len0);
    __m128 basis[3];
    basis[0] = b0;

    __m128 b0_d2 = _mm_shuffle_ps(b0, b0, 0xD2);
    __m128 b0_c9 = _mm_shuffle_ps(b0, b0, 0xC9);

    __m128 c1 = cross3(kVec4_1_copy3, b0_d2, b0_c9);
    __m128 c2 = cross3(kVec4_1_0_0_0_copy2, b0_d2, b0_c9);

    __m128 c1_len = dot3_splat(c1);
    __m128 c2_len = dot3_splat(c2);
    __m128 cmp = _mm_cmplt_ps(c1_len, c2_len);
    __m128 perp = _mm_or_ps(_mm_and_ps(cmp, c2), _mm_andnot_ps(cmp, c1));

    __m128 perp_len_sq = dot3_splat(perp);
    __m128 rsqrt1 = _mm_rsqrt_ss(perp_len_sq);
    __m128 is_zero1 = _mm_cmpeq_ss(perp_len_sq, zero);
    __m128 nr1 = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(perp_len_sq, rsqrt1), rsqrt1));
    __m128 inv_len1 = _mm_mul_ss(_mm_mul_ss(half, rsqrt1), nr1);
    inv_len1 = _mm_andnot_ps(is_zero1, inv_len1);
    inv_len1 = _mm_shuffle_ps(inv_len1, inv_len1, 0x00);

    __m128 b1 = _mm_mul_ps(perp, inv_len1);
    basis[1] = b1;
    basis[2] = cross3(b1, b0_d2, b0_c9);

    {
        __m128 r0 = bodyA[0];
        __m128 r1 = bodyA[1];
        __m128 r2 = bodyA[2];
        __m128 lo = _mm_unpacklo_ps(r0, r1);
        __m128 hi = _mm_unpackhi_ps(r0, r1);
        __m128 col0 = _mm_movelh_ps(lo, r2);
        __m128 col1 = _mm_shuffle_ps(_mm_movehl_ps(col0, lo), r2, 0xD4);
        __m128 col2 = _mm_shuffle_ps(hi, r2, 0xE4);

        __m128* dst1 = reinterpret_cast<__m128*>((char*)&frames->atoms_transforms_transformA);
        for (int i = 0; i < 3; ++i) {
            __m128 v = basis[i];
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), col0);
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), col1);
            __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), col2);
            dst1[i] = _mm_add_ps(_mm_add_ps(y, x), z);
        }
    }

    {
        __m128 r0 = bodyB[0];
        __m128 r1 = bodyB[1];
        __m128 r2 = bodyB[2];
        __m128 lo = _mm_unpacklo_ps(r0, r1);
        __m128 hi = _mm_unpackhi_ps(r0, r1);
        __m128 col0 = _mm_movelh_ps(lo, r2);
        __m128 col1 = _mm_shuffle_ps(_mm_movehl_ps(col0, lo), r2, 0xD4);
        __m128 col2 = _mm_shuffle_ps(hi, r2, 0xE4);

        __m128* dst2 = reinterpret_cast<__m128*>((char*)&frames->atoms_transforms_transformB);
        for (int i = 0; i < 3; ++i) {
            __m128 v = basis[i];
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), col0);
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), col1);
            __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), col2);
            dst2[i] = _mm_add_ps(_mm_add_ps(y, x), z);
        }
    }

    hkVector4_setTransformedInversePos(reinterpret_cast<__m128*>((char*)&frames->translationA), bodyA, pivot);
    hkVector4_setTransformedInversePos(reinterpret_cast<__m128*>((char*)&frames->translationB), bodyB, pivot);
}
