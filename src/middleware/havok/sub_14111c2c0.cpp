// name: hkGeomConvexHullBuilder::calculatePerpendicularDirection  // src: GUESS (confidence: low) (helper of the hull builder's extreme-vertex search sub_14111c0e0; returns a unit vector perpendicular to the segment a-b)
// sub_14111c2c0: writes a unit direction perpendicular to a - b. When a and b nearly share x and y, the segment is
// close to the z axis and the result is (1, 0, 0) x (a - b), normalised. Otherwise the normalised segment is crossed
// with the y axis, or with the z axis when that cross is too short, and the result is normalised.
#include <emmintrin.h>

namespace {
const float kSameCoordinate = 1e-6f;  // src: GUESS (confidence: high) (DAT_141b5bdb0)
const float kShortCross = 1.1920929e-07f;  // src: GUESS (confidence: high) (FLT_EPSILON, DAT_141829400)

static __forceinline float Dot3(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const float x = _mm_cvtss_f32(p);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
    return z + (y + x);
}

// a.zxy * b.yzx - a.yzx * b.zxy
static __forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)));
}

// one Newton step on the reciprocal square root estimate; a zero vector stays zero
static __forceinline __m128 Normalized(__m128 v) {
    const float lengthSquared = Dot3(v, v);
    const float estimate = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(lengthSquared)));
    float scale = (0.5f * estimate) * (3.0f - (lengthSquared * estimate) * estimate);
    if (lengthSquared == 0.0f)
        scale = 0.0f;
    return _mm_mul_ps(v, _mm_set1_ps(scale));
}

static __forceinline float Abs(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))));
}
}  // namespace

extern "C" void sub_14111c2c0(const __m128* a /* src: GUESS (high) */, const __m128* b /* src: GUESS (high) */,
                              __m128* direction /* src: GUESS (high) */) {
    const __m128 segment = _mm_sub_ps(*a, *b);
    const float dx = _mm_cvtss_f32(segment);
    const float dy = _mm_cvtss_f32(_mm_shuffle_ps(segment, segment, 0x55));
    if (!(Abs(dx) >= kSameCoordinate) && !(Abs(dy) >= kSameCoordinate)) {
        // a and b nearly share x and y (an unordered difference counts as near)
        *direction = Normalized(Cross(_mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f), segment));
        return;
    }
    const __m128 unit = Normalized(segment);
    __m128 perpendicular = Cross(_mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f), unit);
    if (!(Dot3(perpendicular, perpendicular) >= kShortCross))
        perpendicular = Cross(_mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f), unit);
    *direction = Normalized(perpendicular);
}
