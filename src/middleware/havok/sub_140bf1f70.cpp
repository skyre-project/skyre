// name: hkaSkeletonUtils::blendPartialPoses  // src: HAVOK_SDK (declared in hkaSkeletonUtils.h; as blendPoses, for the bones of an index list)
// sub_140bf1f70: indexed SIMD transform array interpolation with uniform weight
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf1f70_srcB: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bf1f70_srcB {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bf1f70_srcA: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bf1f70_srcA {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bf1f70_dst: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140bf1f70_dst {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

extern "C" float DAT_141829400;
extern "C" __m128 DAT_141829450;
extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba510;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

extern "C" void sub_140bf1f70(unsigned int count, const int16_t* indices, const const char* srcA, const const char* srcB, float weight, char* dst) {
    volatile float temp;
    if (!count)
        return;

    __m128 w = _mm_set_ss(weight);
    w = _mm_shuffle_ps(w, w, 0);
    __m128 zero = _mm_setzero_ps();
    float eps = kFloat_1p192093em7;
    float three = kFloat_3_copy2;
    float half = kFloat_0p5_copy3;

    uintptr_t n = count;
    do {
        intptr_t idx = *indices;
        intptr_t off = idx * 0x30;

        __m128 one_minus_w = _mm_sub_ps(kVec4_1_copy2, w);
        *(__m128*)(dst + off) = _mm_add_ps(
            _mm_mul_ps(one_minus_w, *(const __m128*)(srcA + off)),
            _mm_mul_ps(*(const __m128*)(srcB + off), w));

        __m128 rotB = *(const __m128*)&((Struct_140bf1f70_srcB*)((char*)srcB + off))->rotation[0];
        __m128 rotA = *(const __m128*)&((Struct_140bf1f70_srcA*)((char*)srcA + off))->rotation[0];
        __m128 dot0 = _mm_mul_ps(rotB, rotA);
        __m128 dot1 = _mm_add_ps(_mm_shuffle_ps(dot0, dot0, 0x4E), dot0);
        __m128 dot2 = _mm_add_ps(_mm_shuffle_ps(dot1, dot1, 0xB1), dot1);
        _mm_store_ss((float*)&temp, dot2);
        if (temp < _mm_cvtss_f32(zero))
            rotB = _mm_mul_ps(rotB, kVec4_Neg1);

        __m128 inv_w2 = _mm_sub_ps(kVec4_1_copy2, w);
        *(__m128*)&((Struct_140bf1f70_dst*)((char*)dst + off))->rotation[0] = _mm_add_ps(_mm_mul_ps(inv_w2, rotA), _mm_mul_ps(rotB, w));

        __m128 inv_w3 = _mm_sub_ps(kVec4_1_copy2, w);
        *(__m128*)&((Struct_140bf1f70_dst*)((char*)dst + off))->scale[0] = _mm_add_ps(
            _mm_mul_ps(inv_w3, *(const __m128*)&((Struct_140bf1f70_srcA*)((char*)srcA + off))->scale[0]),
            _mm_mul_ps(*(const __m128*)&((Struct_140bf1f70_srcB*)((char*)srcB + off))->scale[0], w));

        __m128 rot_cur = *(__m128*)&((Struct_140bf1f70_dst*)((char*)dst + off))->rotation[0];
        __m128 rot_sq0 = _mm_mul_ps(rot_cur, rot_cur);
        __m128 sq1 = _mm_add_ps(_mm_shuffle_ps(rot_sq0, rot_sq0, 0x4E), rot_sq0);
        __m128 sq2 = _mm_add_ps(_mm_shuffle_ps(sq1, sq1, 0xB1), sq1);
        _mm_store_ss((float*)&temp, sq2);
        if (temp >= eps) {
            __m128 rot = *(__m128*)&((Struct_140bf1f70_dst*)((char*)dst + off))->rotation[0];
            __m128 rsq = _mm_mul_ps(rot, rot);
            __m128 s1 = _mm_add_ps(_mm_shuffle_ps(rsq, rsq, 0x4E), rsq);
            __m128 s2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xB1), s1);
            __m128 len_sq = _mm_shuffle_ps(s2, s2, 0);
            __m128 rsqrt = _mm_rsqrt_ss(len_sq);
            __m128 mask = _mm_cmpeq_ss(len_sq, zero);
            __m128 half_rsqrt = _mm_mul_ss(_mm_set_ss(half), rsqrt);
            __m128 term = _mm_sub_ss(_mm_set_ss(three), _mm_mul_ss(_mm_mul_ss(len_sq, rsqrt), rsqrt));
            __m128 inv_len = _mm_andnot_ps(mask, _mm_mul_ss(half_rsqrt, term));
            *(__m128*)&((Struct_140bf1f70_dst*)((char*)dst + off))->rotation[0] = _mm_mul_ps(_mm_shuffle_ps(inv_len, inv_len, 0), rot);
        } else {
            *(__m128*)&((Struct_140bf1f70_dst*)((char*)dst + off))->rotation[0] = kVec4_0_0_0_1_copy2;
        }

        ++indices;
        --n;
    } while (n);
}
