// name: ComputePseudoAngleAroundNormal  // src: GUESS (confidence: medium) (projects a diff onto a normal-plane basis, computes a pseudo-angle in [0,8] with a sentinel return)
// sub_141118ea0: computes a 2D projected pseudo-angle [0..8] from 3D SIMD vectors
#include <intrin.h>
#include <math.h>
#include <stdint.h>

namespace {
// Struct_141118ea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141118ea0_a1 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
    unsigned char _pad_C[0x24];
    float epsilon;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141118ea0_a1) == 0x34, "Struct_141118ea0_a1 layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float sub_141118ea0(Struct_141118ea0_a1* a1, const __m128* pointA /* src: GUESS (low) */, const __m128* normal /* src: GUESS (low) */, const __m128* pointB /* src: GUESS (low) */, const __m128* pointC /* src: GUESS (low) */) {
    __m128 diff = _mm_sub_ps(*pointA, *pointB);
    __m128 sq = _mm_mul_ps(diff, diff);

    volatile float spill;
    spill = _mm_cvtss_f32(_mm_add_ss(
        _mm_shuffle_ps(sq, sq, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq)));
    float lenSq = spill;
    if (lenSq < *(const float*)((uintptr_t)a1 + 0x8))
        return 0.0f;

    __m128 edgeBC = _mm_sub_ps(*pointB, *pointC);
    __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumXY);
    __m128 lenVec = _mm_shuffle_ps(sumXYZ, sumXYZ, 0x00);

    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_set_ss(3.0f);
    __m128 half = _mm_set_ss(0.5f);

    __m128 rsqrt1 = _mm_rsqrt_ss(lenVec);
    __m128 mask1 = _mm_cmpeq_ss(lenVec, zero);
    __m128 invNormLenA = _mm_mul_ss(
        _mm_mul_ss(half, rsqrt1),
        _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenVec, rsqrt1), rsqrt1)));
    __m128 invLen1 = _mm_andnot_ps(mask1, invNormLenA);
    __m128 dir = _mm_mul_ps(diff, _mm_shuffle_ps(invLen1, invLen1, 0x00));

    __m128 n = *normal;
    __m128 dotN = _mm_mul_ps(n, dir);
    spill = _mm_cvtss_f32(_mm_add_ss(
        _mm_shuffle_ps(dotN, dotN, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(dotN, dotN, 0x55), dotN)));
    float x = -spill;

    __m128 crossTermA = _mm_mul_ps(_mm_shuffle_ps(n, n, 0xC9), _mm_shuffle_ps(edgeBC, edgeBC, 0xD2));
    __m128 crossTermB = _mm_mul_ps(_mm_shuffle_ps(n, n, 0xD2), _mm_shuffle_ps(edgeBC, edgeBC, 0xC9));
    __m128 cross = _mm_sub_ps(crossTermB, crossTermA);

    __m128 crossSq = _mm_mul_ps(cross, cross);
    __m128 cSumXY = _mm_add_ss(_mm_shuffle_ps(crossSq, crossSq, 0x55), crossSq);
    __m128 cSumXYZ = _mm_add_ss(_mm_shuffle_ps(crossSq, crossSq, 0xAA), cSumXY);
    __m128 cLenVec = _mm_shuffle_ps(cSumXYZ, cSumXYZ, 0x00);

    __m128 rsqrt2 = _mm_rsqrt_ss(cLenVec);
    __m128 mask2 = _mm_cmpeq_ss(cLenVec, zero);
    __m128 invNormLenB = _mm_mul_ss(
        _mm_mul_ss(half, rsqrt2),
        _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(cLenVec, rsqrt2), rsqrt2)));
    __m128 invLen2 = _mm_andnot_ps(mask2, invNormLenB);
    __m128 crossDir = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(invLen2, invLen2, 0x00), cross), dir);

    spill = _mm_cvtss_f32(_mm_add_ss(
        _mm_shuffle_ps(crossDir, crossDir, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(crossDir, crossDir, 0x55), crossDir)));
    float y = spill;

    if ((y * y + x * x) < *(const float*)((uintptr_t)a1 + 0x8)) {
        uint32_t hugeBits = 0x7EFFFFEEu;
        return *(const float*)&hugeBits;
    }

    float absX = fabsf(x);
    float eps = *(const float*)&a1->epsilon;
    float res;

    if (absX < 1e-6f && fabsf(y) < 1e-7f) {
        if (y >= 0.0f)
            return 0.0f;
        res = 4.0f;
    } else if (absX > fabsf(y)) {
        res = 2.0f - (y / x);
        float add = (x < -1e-6f) ? 4.0f : 0.0f;
        res += add;
    } else {
        res = x / y;
        if (y < -0.999999f && absX < 1e-6f) {
            res = 4.0f;
        } else {
            float add = (y < -1e-6f) ? 4.0f : 0.0f;
            res += add;
        }
        if (fabsf(res) < eps)
            return 0.0f;
        float add2 = (y > 1e-6f && absX < 1e-7f) ? 8.0f : 0.0f;
        res += add2;
    }

    if (res < -eps)
        res += 8.0f;
    if (res > 8.0f)
        res = 0.0f;
    return res;
}
