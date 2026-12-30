// name: hkaSkeletonUtils_GetChainOffset  // src: GUESS (confidence: medium) (goes from a bone up to an ancestor and adds up the translation and the length)
// sub_1410cee40: accumulate bone chain translation and length from child to ancestor bone
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410cee40_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410cee40_a2_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_1410cee40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cee40_a1 {
    unsigned char _pad_0[0x18];
    void* parents;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410cee40_a1) == 0x20, "Struct_1410cee40_a1 layout");
}

extern "C" __m128 DAT_1419ba520;

extern "C" void sub_1410cee40(Struct_1410cee40_a1* skeleton /* src: GUESS (low) */, __int64 pose /* src: GUESS (low) */, short start /* src: GUESS (low) */, short end /* src: GUESS (low) */, float* length /* src: GUESS (low) */, __m128* offset /* src: GUESS (low) */) {
    *length = 0.0f;
    *offset = _mm_setzero_ps();
    if (end > start) {
        do {
            __m128 v = *offset;
            __int64 idx = end;
            __m128 v_c9 = _mm_shuffle_ps(v, v, 0xC9);
            __m128 v_d2 = _mm_shuffle_ps(v, v, 0xD2);
            __m128* bone = (__m128*)&((Struct_1410cee40_a2_el*)pose)[idx];
            __m128 q = bone[1];
            __m128 prod = _mm_mul_ps(q, v);
            __m128 q_w = _mm_shuffle_ps(q, q, 0xFF);
            __m128 dot_y = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
            __m128 dot_z = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), dot_y);
            __m128 cross = _mm_sub_ps(
                _mm_mul_ps(v_d2, _mm_shuffle_ps(q, q, 0xC9)),
                _mm_mul_ps(v_c9, _mm_shuffle_ps(q, q, 0xD2)));
            __m128 dot = _mm_mul_ps(_mm_shuffle_ps(dot_z, dot_z, 0x00), q);
            __m128 rot = _mm_add_ps(
                _mm_mul_ps(cross, q_w),
                _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(q_w, q_w), kVec4_Neg0p5), v), dot));
            __m128 rot2 = _mm_add_ps(rot, rot);
            *offset = rot2;
            *offset = _mm_add_ps(rot2, bone[0]);

            __m128 t = bone[0];
            int16_t* parents = (int16_t*)skeleton->parents;
            __m128 sq = _mm_mul_ps(t, t);
            __m128 lenSq_y = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
            __m128 lenSq_z = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), lenSq_y);
            volatile float segLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(lenSq_z, lenSq_z, 0x00)));
            *length = segLen + *length;
            end = parents[idx];
        } while (end > start);
    }
}
