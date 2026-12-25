// havok_simd.h -- arithmetic on Havok's vectors of four floats, the way retail inlined it: sums are formed as z + (y + x)
// and the w lane takes part unless a function says otherwise. A rotation is three columns, a quaternion is (x, y, z, w).
#pragma once
#include <intrin.h>
#include "types/_hk.h"

namespace hksimd {

__forceinline const __m128& Vec(const clib::hkVector4f& v) { return (const __m128&)v; }
__forceinline const __m128& Vec(const clib::hkQuaternionf& q) { return (const __m128&)q; }
__forceinline __m128& Vec(clib::hkVector4f& v) { return (__m128&)v; }
__forceinline __m128& Vec(clib::hkQuaternionf& q) { return (__m128&)q; }

template <int kLane> __forceinline __m128 Splat(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(kLane, kLane, kLane, kLane)); }
template <int kLane> __forceinline float Lane(__m128 v) { return _mm_cvtss_f32(Splat<kLane>(v)); }
__forceinline float X(__m128 v) { return _mm_cvtss_f32(v); }
__forceinline float Y(__m128 v) { return Lane<1>(v); }
__forceinline float Z(__m128 v) { return Lane<2>(v); }
__forceinline float W(__m128 v) { return Lane<3>(v); }
__forceinline __m128 Yzx(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
__forceinline __m128 Zxy(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }

__forceinline __m128 Negate(__m128 v) { return _mm_xor_ps(v, _mm_set1_ps(-0.0f)); }
__forceinline __m128 Abs(__m128 v) { return _mm_and_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))); }
__forceinline __m128 Scale(__m128 v, float factor) { return _mm_mul_ps(_mm_set1_ps(factor), v); }

// v with the w lane of another vector.
__forceinline __m128 WithW(__m128 v, __m128 w) { return _mm_shuffle_ps(v, _mm_unpackhi_ps(v, w), _MM_SHUFFLE(3, 0, 1, 0)); }

__forceinline float Dot3(__m128 a, __m128 b) {
    __m128 product = _mm_mul_ps(a, b);
    return Z(product) + (Y(product) + X(product));
}

__forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(Yzx(a), Zxy(b)), _mm_mul_ps(Zxy(a), Yzx(b)));
}

// The matrix whose columns are given, times v.
__forceinline __m128 Rotate(const __m128* columns, __m128 v) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<1>(v), columns[1]), _mm_mul_ps(Splat<0>(v), columns[0])),
                      _mm_mul_ps(Splat<2>(v), columns[2]));
}
__forceinline __m128 Rotate(const clib::hkMatrix3f& rotation, __m128 v) { return Rotate((const __m128*)&rotation, v); }

// The transposed matrix times v: the dot product of v with each column.
__forceinline __m128 RotateInverse(const __m128* columns, __m128 v) {
    __m128 low = _mm_unpacklo_ps(columns[0], columns[1]);
    __m128 row0 = _mm_movelh_ps(low, columns[2]);
    __m128 row1 = _mm_shuffle_ps(_mm_movehl_ps(row0, low), columns[2], _MM_SHUFFLE(3, 1, 1, 0));
    __m128 row2 = _mm_shuffle_ps(_mm_unpackhi_ps(columns[0], columns[1]), columns[2], _MM_SHUFFLE(3, 2, 1, 0));
    const __m128 rows[3] = {row0, row1, row2};
    return Rotate(rows, v);
}
__forceinline __m128 RotateInverse(const clib::hkMatrix3f& rotation, __m128 v) { return RotateInverse((const __m128*)&rotation, v); }

__forceinline __m128 TransformPoint(const clib::hkTransformf& transform, __m128 v) {
    const __m128* columns = (const __m128*)&transform.rotation;
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<1>(v), columns[1]), _mm_mul_ps(Splat<0>(v), columns[0])),
                      _mm_add_ps(_mm_mul_ps(Splat<2>(v), columns[2]), Vec(transform.translation)));
}

__forceinline __m128 Conjugate(__m128 q) { return _mm_xor_ps(q, _mm_set_ps(0.0f, -0.0f, -0.0f, -0.0f)); }

__forceinline __m128 MultiplyQuaternions(__m128 a, __m128 b) {
    __m128 vector = _mm_add_ps(_mm_add_ps(Cross(a, b), _mm_mul_ps(Splat<3>(a), b)), _mm_mul_ps(Splat<3>(b), a));
    return WithW(vector, _mm_sub_ps(_mm_mul_ps(a, b), _mm_set1_ps(Dot3(a, b))));
}

// v turned by the unit quaternion q or, with v x q for q x v, by its inverse: twice v(w^2 - 1/2) + q(q.v) + w(q x v).
__forceinline __m128 TurnedBy(__m128 q, __m128 v, __m128 cross) {
    __m128 w = Splat<3>(q);
    __m128 along = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), v), _mm_mul_ps(_mm_set1_ps(Dot3(q, v)), q));
    __m128 half = _mm_add_ps(_mm_mul_ps(cross, w), along);
    return _mm_add_ps(half, half);
}
__forceinline __m128 RotateBy(__m128 q, __m128 v) { return TurnedBy(q, v, Cross(q, v)); }
__forceinline __m128 RotateByInverse(__m128 q, __m128 v) { return TurnedBy(q, v, Cross(v, q)); }

// 1 / v from the processor's estimate and one Newton step.
__forceinline __m128 FastReciprocal(__m128 v) {
    __m128 estimate = _mm_rcp_ps(v);
    return _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, v), estimate));
}

__forceinline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

// 1 / sqrt(x) from an estimate and one Newton step; 0 for 0.
__forceinline float FastReciprocalSqrt(float x) {
    __m128 value = _mm_set_ss(x);
    float estimate = _mm_cvtss_f32(_mm_rsqrt_ss(value));
    __m128 root = _mm_set_ss((0.5f * estimate) * (3.0f - (x * estimate) * estimate));
    return _mm_cvtss_f32(_mm_andnot_ps(_mm_cmpeq_ss(value, _mm_setzero_ps()), root));
}

// 1 / sqrt(v) for four numbers; 0 is not looked after.
__forceinline __m128 FastReciprocalSqrt(__m128 v) {
    const __m128 estimate = _mm_rsqrt_ps(v);
    return _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(3.0f), _mm_mul_ps(_mm_mul_ps(v, estimate), estimate)), _mm_mul_ps(estimate, _mm_set1_ps(0.5f)));
}

}  // namespace hksimd
