// name: hkpCompressedMeshShapeBuilder::snapVertex  // src: GUESS (confidence: medium) (rounds a vertex to a multiple of the error)
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" int hkMath_hkFloatToInt(float);  // 140aabd30
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;

// Scales vector by 1/quantScale, then rounds lanes 0..2 through sub_140aabd30 and rescales by quantScale.
extern "C" void sub_1410e95c0(__m128* elem /* src: GUESS (low) */, float quantScale /* src: GUESS (high) */) {
    float r = kFloat_1_copy10 / quantScale;
    __m128 v = _mm_set_ss(r);
    v = _mm_shuffle_ps(v, v, 0);
    *elem = _mm_mul_ps(*elem, v);
    float* p = (float*)elem;
    for (int i = 0; i < 3; i++) {
        p[i] = (float)hkMath_hkFloatToInt(p[i] + kFloat_0p5_copy3) * quantScale;
    }
}
