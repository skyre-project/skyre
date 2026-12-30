// name: getVolumeFromAxes  // src: GUESS (confidence: high) (makes three axes from two and returns the volume of the points' box; steepest descent helper)
// sub_141114f30: orthonormal basis construction and extent volume computation
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void makeOBBUsingAxes(uint64_t vertices, int count, int stride, float* halfExtents, __m128* axes, void* center);  // 141115c60

extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_141114f30(uint64_t vertices /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int stride /* src: GUESS (medium) */, const __m128* seedAxes /* src: GUESS (medium) */) {
    __m128 v38_vec;
    __m128 obbCenter;
    __m128 axes[3];

    __m128 axisIn = seedAxes[0];
    __m128 axisRaw = seedAxes[1];

    __m128 sq1 = _mm_mul_ps(axisIn, axisIn);
    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 sum1 = _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0x55), sq1));
    __m128 len_sq1 = _mm_shuffle_ps(sum1, sum1, 0x00);
    __m128 rsqrt1 = _mm_rsqrt_ss(len_sq1);
    __m128 mask1 = _mm_cmpeq_ss(len_sq1, zero);
    __m128 nr1 = _mm_mul_ss(_mm_mul_ss(half, rsqrt1), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len_sq1, rsqrt1), rsqrt1)));
    __m128 inv1 = _mm_andnot_ps(mask1, nr1);
    axes[0] = _mm_mul_ps(axisIn, _mm_shuffle_ps(inv1, inv1, 0x00));

    __m128 d = _mm_mul_ps(axisRaw, axisIn);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d));
    __m128 orthoAxis = _mm_sub_ps(axisRaw, _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0x00), axisIn));

    __m128 sq2 = _mm_mul_ps(orthoAxis, orthoAxis);
    __m128 sum2 = _mm_add_ss(_mm_shuffle_ps(sq2, sq2, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq2, sq2, 0x55), sq2));
    __m128 len_sq2 = _mm_shuffle_ps(sum2, sum2, 0x00);
    __m128 rsqrt2 = _mm_rsqrt_ss(len_sq2);
    __m128 mask2 = _mm_cmpeq_ss(len_sq2, zero);
    __m128 nr2 = _mm_mul_ss(_mm_mul_ss(half, rsqrt2), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len_sq2, rsqrt2), rsqrt2)));
    __m128 inv2 = _mm_andnot_ps(mask2, nr2);
    axes[1] = _mm_mul_ps(orthoAxis, _mm_shuffle_ps(inv2, inv2, 0x00));

    __m128 axisSecond = seedAxes[1];
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(axisSecond, axisSecond, 0xD2), _mm_shuffle_ps(axisIn, axisIn, 0xC9));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(axisSecond, axisSecond, 0xC9), _mm_shuffle_ps(axisIn, axisIn, 0xD2));
    __m128 crossAxis = _mm_sub_ps(c1, c2);

    __m128 sq3 = _mm_mul_ps(crossAxis, crossAxis);
    __m128 sum3 = _mm_add_ss(_mm_shuffle_ps(sq3, sq3, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq3, sq3, 0x55), sq3));
    __m128 len_sq3 = _mm_shuffle_ps(sum3, sum3, 0x00);
    __m128 rsqrt3 = _mm_rsqrt_ss(len_sq3);
    __m128 mask3 = _mm_cmpeq_ss(len_sq3, zero);
    __m128 nr3 = _mm_mul_ss(_mm_mul_ss(half, rsqrt3), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len_sq3, rsqrt3), rsqrt3)));
    __m128 inv3 = _mm_andnot_ps(mask3, nr3);
    axes[2] = _mm_mul_ps(crossAxis, _mm_shuffle_ps(inv3, inv3, 0x00));

    float* halfExtents = reinterpret_cast<float*>(&v38_vec);
    makeOBBUsingAxes(vertices, count, stride, halfExtents, axes, &obbCenter);
    return (halfExtents[1] * halfExtents[0]) * halfExtents[2];
}
