// name: clipSegment  // src: GUESS (confidence: medium) (cuts a segment at planes and returns both ends as fractions)
// Cuts a segment at some planes; what lies in front of a plane is dropped. False if nothing is left. Otherwise gives the ends
// of the rest as fractions of the whole segment.
#include "havok_simd.h"

using namespace hksimd;

static __forceinline float DistanceTo(__m128 plane, __m128 point) { return W(plane) + Dot3(plane, point); }

extern "C" bool* sub_140b39920(bool* result, const __m128* from, const __m128* to, int numPlanes, const __m128* planes, float* startFraction, float* endFraction) {
    __m128 start = *from;
    __m128 end = *to;
    for (int i = 0; i < numPlanes; ++i) {
        const float startDistance = DistanceTo(planes[i], start);
        const float endDistance = DistanceTo(planes[i], end);
        if (startDistance >= 0.0f && endDistance >= 0.0f) {
            *result = false;
            return result;
        }
        if (endDistance * startDistance < 0.0f) {
            const __m128 share = _mm_set1_ps(startDistance / (startDistance - endDistance));
            const __m128 crossing = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), share), start), _mm_mul_ps(end, share));
            (startDistance <= 0.0f ? end : start) = crossing;
        }
    }

    *result = true;
    const __m128 segment = _mm_sub_ps(*to, *from);
    const float lengthSquared = Dot3(segment, segment);
    const __m128 cutFromStart = _mm_sub_ps(start, *from);
    const __m128 keptFromStart = _mm_sub_ps(end, *from);
    *startFraction = (1.0f / lengthSquared) * Dot3(cutFromStart, segment);
    *endFraction = (1.0f / lengthSquared) * Dot3(keptFromStart, segment);
    return result;
}
