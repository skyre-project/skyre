// name: hkpCylinderShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// Transforms vertexA (+0x30) / vertexB (+0x40) to world space; the extent per axis is
// cylRadius (+0x28) * sqrt(1.01 - axis^2) + tolerance + radius (+0x20) around min/max of the two end points.
#include "types/hkpCylinderShape.h"
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" float DAT_14196c2f4;  // 1.01

extern "C" void sub_140b43000(hkpCylinderShape* self, const __m128* localToWorld, float tolerance, __m128* aabbOut) {
    __m128 c0 = localToWorld[0];
    __m128 c1 = localToWorld[1];
    __m128 c2 = localToWorld[2];
    __m128 c3 = localToWorld[3];

    __m128 v[2];  // [0] = world vertexA (rsp+0), [1] = world vertexB (rsp+0x10)
    for (long long i = 1; i >= 0; --i) {
        __m128 p = ((const __m128*)(&self->vertexA))[i];
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), c1);
        __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), c2), c3);
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), c0);
        v[i] = _mm_add_ps(_mm_add_ps(y, x), z);
    }

    __m128 a = v[0];
    __m128 b = v[1];
    float k = kFloat_1p01;
    float pad = tolerance + self->radius;

    __m128 axis = _mm_sub_ps(b, a);
    __m128 sq = _mm_mul_ps(axis, axis);
    __m128 len2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    len2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), len2);
    len2 = _mm_shuffle_ps(len2, len2, 0);
    __m128 inv = _mm_rsqrt_ss(len2);
    inv = _mm_shuffle_ps(inv, inv, 0);
    axis = _mm_mul_ps(axis, inv);

    union {
        __m128 q;
        float f[4];
    } e;
    e.q = axis;
    float y2 = e.f[1] * e.f[1];
    float x2 = _mm_cvtss_f32(axis) * _mm_cvtss_f32(axis);
    e.f[0] = sqrtf(k - x2);
    float z2 = e.f[2] * e.f[2];
    e.f[1] = sqrtf(k - y2);
    e.f[2] = sqrtf(k - z2);

    __m128 r = _mm_load_ss((const float*)&self->cylRadius);
    __m128 ext = _mm_mul_ps(e.q, _mm_shuffle_ps(r, r, 0));
    __m128 padv = _mm_set_ss(pad);
    ext = _mm_add_ps(_mm_shuffle_ps(padv, padv, 0), ext);

    __m128 mn = _mm_min_ps(a, b);
    __m128 mx = _mm_max_ps(a, b);
    aabbOut[0] = _mm_sub_ps(mn, ext);
    aabbOut[1] = _mm_add_ps(ext, mx);
}
