// name: SIMDVectorArrayMultiply  // src: GUESS (confidence: low) (loops over __m128 arrays, applying _mm_mul_ps component-wise to dst, src1, src2; no class context)
// sub_140ca56e0: component-wise SIMD multiplication of 4x __m128 vectors per iteration
#include <intrin.h>

extern "C" void sub_140ca56e0(__m128* dst, const __m128* src1, const __m128* src2, int count) {
    int n = (count + 3) / 4;
    for (int i = 0; i < n; ++i) {
        dst[0] = _mm_mul_ps(src1[0], src2[0]);
        dst[1] = _mm_mul_ps(src2[1], src1[1]);
        dst[2] = _mm_mul_ps(src2[2], src1[2]);
        dst[3] = _mm_mul_ps(src2[3], src1[3]);
        dst += 4;
        src1 += 4;
        src2 += 4;
    }
}
