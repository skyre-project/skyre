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
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3a760: transforms an array of 4D vectors/planes against a1[2]
void hkpPlaneShape::collideSpheres_140b3a760(void* a2__p, void* a3__p) {
    SKD_FN(140b3a760);
    const VecArray* inVecs = (const VecArray*)a2__p;
    __m128* outPlanes = (__m128*)a3__p;
    int32_t count = inVecs->size - 1;
    const __m128* src = inVecs->data;
    if (count >= 0) {
        do {
            *outPlanes = ((const __m128*)this)[2];
            __m128 planeVec = ((const __m128*)this)[2];
            __m128 scaled = _mm_mul_ps(*src, planeVec);
            __m128 v5_w = _mm_shuffle_ps(planeVec, planeVec, 0xFF);
            __m128 sum = _mm_add_ps(
                _mm_add_ss(_mm_shuffle_ps(scaled, scaled, 0xAA), v5_w),
                _mm_add_ss(_mm_shuffle_ps(scaled, scaled, 0x55), scaled));
            float w = sum.m128_f32[0] - src->m128_f32[3];
            ++src;
            outPlanes->m128_f32[3] = w;
            ++outPlanes;
            --count;
        } while (count >= 0);
    }
}
