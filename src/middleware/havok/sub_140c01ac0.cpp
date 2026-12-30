// name: hkLineSegmentUtil_ClosestPointLineSeg  // src: GUESS (confidence: medium) (closest point of a segment to a point; returns whether it is the start (8), the end (4) or between (0))
// Closest point on segment [a2,a3] to point a1; writes point to a4, returns 8 (start), 4 (end) or 0 (interior).
#include <xmmintrin.h>

namespace {
__forceinline float dot3(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    return z + (y + x);
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c01ac0(__m128* point /* src: GUESS (medium) */, __m128* start /* src: GUESS (medium) */, __m128* end /* src: GUESS (medium) */, __m128* pointOnEdge /* src: GUESS (medium) */) {
    __m128 startVec = *start;
    __m128 d = _mm_sub_ps(*end, startVec);
    float t = dot3(_mm_mul_ps(_mm_sub_ps(*point, startVec), d));
    float len2 = dot3(_mm_mul_ps(d, d));
    if (t > 0.0f) {
        if (!(t >= len2)) {
            float s = t / len2;
            *pointOnEdge = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(s), d), startVec);
            return 0;
        }
        *pointOnEdge = *end;
        return 4;
    }
    *pointOnEdge = startVec;
    return 8;
}
