// name: NiTransform::Invert  // src: GUESS (confidence: medium) (transposes 3x3 rotation, stores 1/scale, computes -R^T t/scale; the inverse-transform shape matches )
// locals: src: GUESS (confidence: low) (named from their use)
#include "types/_nested.h"
#include <intrin.h>
// Inverts a rigid transform (3x3 at src[0..8], translation src[9..11], scale src[12]): dst[0..8] = transpose of
// the rotation, dst[12] = 1/scale, dst[9..11] = -(R^T t)/scale. Returns the raw bits of src[8].
extern "C" __int64 sub_1407f5510(float* src /* src: GUESS (medium) */, __m128* dst /* src: GUESS (medium) */) {
    float rotYz = src[5];  // src: GUESS (low)
    __m128 packRow0 = _mm_shuffle_ps(_mm_set_ss(src[0]), _mm_set_ss(src[0]), 0x93);  // src: GUESS (low)
    packRow0.m128_f32[0] = src[1];
    float rotZy = src[7];  // src: GUESS (low)
    __m128 packRow1 = _mm_shuffle_ps(packRow0, packRow0, 0x36);  // src: GUESS (low)
    packRow1.m128_f32[0] = src[3];
    __m128 packRow2 = _mm_set_ss(src[2]);  // src: GUESS (low)
    packRow2 = _mm_shuffle_ps(packRow2, packRow2, 0);
    packRow2.m128_f32[0] = src[4];
    __m128 colTmp = _mm_shuffle_ps(packRow1, packRow1, 0xC6);  // src: GUESS (low)
    colTmp.m128_f32[0] = src[6];
    unsigned int rawBits = *((unsigned int*)src + 8);  // src: GUESS (medium)
    dst[0] = _mm_shuffle_ps(colTmp, colTmp, 0xC9);
    __m128 packRow2b = _mm_shuffle_ps(packRow2, packRow2, 0x93);  // src: GUESS (low)
    packRow2b.m128_f32[0] = rotYz;
    __m128 packRow3 = _mm_shuffle_ps(packRow2b, packRow2b, 0x36);  // src: GUESS (low)
    packRow3.m128_f32[0] = rotZy;
    dst[1] = _mm_shuffle_ps(packRow3, packRow3, 0xE1);
    dst[2].m128_i32[0] = rawBits;
    float invScale = 1.0f / ((clib::NiTransform*)src)->scale;  // src: GUESS (medium)
    dst[3].m128_f32[0] = invScale;
    float negT2 = -((clib::NiTransform*)src)->translate.z;  // src: GUESS (low)
    float negT1 = -((clib::NiTransform*)src)->translate.y;  // src: GUESS (low)
    float negT0 = -src[9];  // src: GUESS (low)
    colTmp.m128_f32[0] = (float)(negT1 * dst->m128_f32[1]) + (float)(negT0 * dst->m128_f32[0]);
    float acc2 = (float)((float)(negT1 * dst[1].m128_f32[3]) + (float)(negT0 * dst[1].m128_f32[2])) + (float)(negT2 * dst[2].m128_f32[0]);  // src: GUESS (low)
    float acc1 = (float)((float)(negT1 * dst[1].m128_f32[0]) + (float)(negT0 * dst->m128_f32[3])) + (float)(negT2 * dst[1].m128_f32[1]);  // src: GUESS (low)
    dst[2].m128_f32[1] = (float)(colTmp.m128_f32[0] + (float)(negT2 * dst->m128_f32[2])) * invScale;
    dst[2].m128_f32[3] = acc2 * invScale;
    dst[2].m128_f32[2] = acc1 * invScale;
    return rawBits;
}
