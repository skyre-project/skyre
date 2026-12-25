// hkpPlaneShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPlaneShape.h
#include "types/hkpPlaneShape.h"
#include <intrin.h>
#include <stdint.h>
namespace {
struct VecArray {
    __m128* data;
    int32_t size;
};
}

// sub_140b3a760  name: hkpPlaneShape::collideSpheres  // src: LE_MAP (?collideSpheres@hkpPlaneShape@@UBEXABUCollideSpheresInput@hkpHeightFieldShape@@PAVhkVector4@@@Z, matched by vtable slot 0xb of hkpPlaneShape)
// sub_140b3a760: transforms an array of 4D vectors/planes against a1[2]
void hkpPlaneShape::collideSpheres_140b3a760(void* a2__p, void* a3__p) {
    SKD_FN(140b3a760);
    const VecArray* a2 = (const VecArray*)a2__p;
    __m128* a3 = (__m128*)a3__p;
    int32_t count = a2->size - 1;
    const __m128* src = a2->data;
    if (count >= 0) {
        do {
            *a3 = ((const __m128*)this)[2];
            __m128 v5 = ((const __m128*)this)[2];
            __m128 v6 = _mm_mul_ps(*src, v5);
            __m128 v5_w = _mm_shuffle_ps(v5, v5, 0xFF);
            __m128 sum = _mm_add_ps(
                _mm_add_ss(_mm_shuffle_ps(v6, v6, 0xAA), v5_w),
                _mm_add_ss(_mm_shuffle_ps(v6, v6, 0x55), v6));
            float w = sum.m128_f32[0] - src->m128_f32[3];
            ++src;
            a3->m128_f32[3] = w;
            ++a3;
            --count;
        } while (count >= 0);
    }
}
