// name: hkpCapsuleShape::closestPointLineSeg  // src: GUESS (confidence: high) (HAVOK_SDK declares it with these parameters; the capsule's ray cast calls it)
// The point of a segment that is closest to a given point.
#include "havok_simd.h"

using namespace hksimd;

extern "C" void sub_140b3bea0(const __m128* point, const __m128* start, const __m128* end, __m128* closest) {
    const __m128 segment = _mm_sub_ps(*end, *start);
    const float along = -Dot3(_mm_sub_ps(*start, *point), segment);
    const float lengthSquared = Dot3(segment, segment);
    if (!(along > 0.0f))
        *closest = *start;
    else if (along < lengthSquared)
        *closest = _mm_add_ps(Scale(segment, along / lengthSquared), *start);
    else
        *closest = *end;
}
