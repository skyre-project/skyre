// bhk_convert.h -- between the engine's transforms (NiTransform, game units) and Havok's (metres and quaternions).
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_simd.h"
#include "ni_math.h"

namespace bhkconvert {

constexpr float kHavokScale = 0.0142875f;  // Havok units in a game unit
constexpr float kGameScale = 69.9912491f;  // and the other way round

// A quaternion made one long again, the way retail inlined it for one with four parts.
__forceinline __m128 Normalized4(__m128 v) {
    __m128 square = _mm_mul_ps(v, v);
    square = _mm_add_ps(_mm_shuffle_ps(square, square, _MM_SHUFFLE(1, 0, 3, 2)), square);
    square = _mm_add_ps(_mm_shuffle_ps(square, square, _MM_SHUFFLE(2, 3, 0, 1)), square);
    return _mm_mul_ps(v, _mm_set1_ps(hksimd::FastReciprocalSqrt(_mm_cvtss_f32(square))));
}
__forceinline __m128 ToHavok(const ni_math::Quaternion& q) { return Normalized4(_mm_setr_ps(q.x, q.y, q.z, q.w)); }
__forceinline __m128 ToHavok(const ni_math::Point3& p) { return _mm_setr_ps(p.x * kHavokScale, p.y * kHavokScale, p.z * kHavokScale, 0.0f); }

__forceinline clib::NiTransform ToGame(const clib::hkTransformf& transform, float scale) {
    const float(*columns)[4] = (const float(*)[4])&transform;
    clib::NiTransform result;
    for (int row = 0; row < 3; ++row)
        for (int column = 0; column < 3; ++column) result.rotate.entry[row][column] = columns[column][row];
    result.translate = { columns[3][0] * kGameScale, columns[3][1] * kGameScale, columns[3][2] * kGameScale };
    result.scale = scale;
    return result;
}

}  // namespace bhkconvert
