// havok_b_blender_rotation.h -- how hkaBlender::blend blends rotations, four quaternions at a time, by component.
#pragma once
#include "havok_b_blender.h"

namespace hka_blender {

// one row of four transforms (or four quaternions), by component
struct Rows4 {
    __m128 x, y, z, w;
};

__forceinline Rows4 Transposed(__m128 a, __m128 b, __m128 c, __m128 d)
{
    _MM_TRANSPOSE4_PS(a, b, c, d);
    return {a, b, c, d};
}

// a * b - c * d
__forceinline __m128 Det(__m128 a, __m128 b, __m128 c, __m128 d)
{
    return _mm_sub_ps(_mm_mul_ps(a, b), _mm_mul_ps(c, d));
}

// a * s + b * t
__forceinline __m128 Mix(__m128 a, __m128 s, __m128 b, __m128 t)
{
    return _mm_add_ps(_mm_mul_ps(a, s), _mm_mul_ps(b, t));
}

__forceinline Rows4 Mix(const Rows4& a, __m128 s, const Rows4& b, __m128 t)
{
    return {Mix(a.x, s, b.x, t), Mix(a.y, s, b.y, t), Mix(a.z, s, b.z, t), Mix(a.w, s, b.w, t)};
}

__forceinline Rows4 Scaled(const Rows4& a, __m128 s)
{
    return {_mm_mul_ps(a.x, s), _mm_mul_ps(a.y, s), _mm_mul_ps(a.z, s), _mm_mul_ps(a.w, s)};
}

__forceinline __m128 Dot4(const Rows4& a, const Rows4& b)
{
    return _mm_add_ps(_mm_add_ps(Mix(a.y, b.y, a.x, b.x), _mm_mul_ps(a.z, b.z)), _mm_mul_ps(a.w, b.w));
}

// one vector component of the quaternion product l * r, i -> j -> k in cyclic order
__forceinline __m128 ProductComponent(__m128 li, __m128 lj, __m128 lk, __m128 lw, __m128 ri, __m128 rj, __m128 rk, __m128 rw)
{
    return _mm_add_ps(_mm_add_ps(Det(rk, lj, rj, lk), _mm_mul_ps(ri, lw)), _mm_mul_ps(rw, li));
}

// l * r
__forceinline Rows4 Product(const Rows4& l, const Rows4& r)
{
    return {ProductComponent(l.x, l.y, l.z, l.w, r.x, r.y, r.z, r.w),
            ProductComponent(l.y, l.z, l.x, l.w, r.y, r.z, r.x, r.w),
            ProductComponent(l.z, l.x, l.y, l.w, r.z, r.x, r.y, r.w),
            _mm_sub_ps(_mm_sub_ps(Det(r.w, l.w, r.x, l.x), _mm_mul_ps(r.y, l.y)), _mm_mul_ps(r.z, l.z))};
}

// the inverse of a unit quaternion with all signs flipped, which is the same rotation
__forceinline Rows4 Inverse(Rows4 q)
{
    q.w = _mm_xor_ps(q.w, _mm_set1_ps(-0.0f));
    return q;
}

// arc cosine for 0 <= c < 1: sqrt(1 - c) times a cubic in c
__forceinline __m128 ArcCos(__m128 c)
{
    const __m128 rest = _mm_sub_ps(_mm_set1_ps(1.0f), c);
    const __m128 r = _mm_rsqrt_ps(rest);
    const __m128 invSqrt = _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(3.0f), _mm_mul_ps(_mm_mul_ps(r, rest), r)), _mm_mul_ps(r, _mm_set1_ps(0.5f)));
    __m128 cubic = _mm_add_ps(_mm_mul_ps(c, _mm_set1_ps(-0.0187293f)), _mm_set1_ps(0.074261f));
    cubic = _mm_add_ps(_mm_mul_ps(cubic, c), _mm_set1_ps(-0.212114f));
    cubic = _mm_add_ps(_mm_mul_ps(cubic, c), _mm_set1_ps(1.57073f));
    return _mm_div_ps(cubic, invSqrt);
}

// sine for angles up to a quarter turn
__forceinline __m128 Sin(__m128 angle)
{
    const __m128 square = _mm_mul_ps(angle, angle);
    const __m128 series = _mm_add_ps(_mm_mul_ps(square, _mm_set1_ps(0.00761f)), _mm_set1_ps(-0.16605f));
    return _mm_mul_ps(_mm_add_ps(_mm_mul_ps(series, square), _mm_set1_ps(1.0f)), angle);
}

// from `left` to `target` by `factor` (1 - factor given as `rest`), the short way round
__forceinline Rows4 BlendRotation(const Rows4& left, const Rows4& target, __m128 factor, __m128 rest, ROTATION_MODE mode)
{
    const __m128 one = _mm_set1_ps(1.0f);
    const __m128 dot = Dot4(target, left);
    const __m128 sign = Select(_mm_cmplt_ps(dot, _mm_setzero_ps()), _mm_set1_ps(-1.0f), one);
    if (mode == LERP)
        return Mix(target, factor, left, _mm_mul_ps(sign, rest));

    const __m128 cosine = _mm_mul_ps(dot, sign);
    const __m128 angle = ArcCos(cosine);
    const __m128 sine = Sin(angle);
    // nearly the same rotation: take the target
    const __m128 same = _mm_cmplt_ps(_mm_set1_ps(0.99999988f), cosine);
    const __m128 targetPart = Select(same, one, _mm_div_ps(Sin(_mm_mul_ps(angle, factor)), sine));
    const __m128 leftPart = Select(same, _mm_setzero_ps(), _mm_div_ps(Sin(_mm_mul_ps(rest, angle)), sine));
    return Mix(Scaled(target, sign), targetPart, left, leftPart);
}

}  // namespace hka_blender
