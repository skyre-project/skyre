// name: hkGeometryProcessing::squaredDistanceFromPointToLine  // src: LE_MAP (matching code, , matched by tufill)
// sub_141121df0: the squared distance of a point from a segment; also gives the way from the closest point of the segment to
// the point and, if asked, where on the segment that closest point lies (0 at a, 1 at b).
#include "havok_simd.h"

extern "C" float sub_141121df0(const __m128* point /* src: GUESS (high) */, const __m128* a /* src: GUESS (high) */,
                               const __m128* b /* src: GUESS (high) */, __m128* normal /* src: GUESS (medium) */,
                               float* fraction /* src: GUESS (high) */) {
    using namespace hksimd;
    const __m128 along = _mm_sub_ps(*b, *a);
    const __m128 fromPoint = _mm_sub_ps(*a, *point);
    const float t = _mm_cvtss_f32(_mm_div_ps(_mm_set1_ps(0.0f - Dot3(along, fromPoint)), _mm_set1_ps(Dot3(along, along))));
    float clamped = 0.0f;
    if (t >= 0.0f) {
        clamped = 1.0f;
        if (t <= 1.0f) clamped = t;
    }
    const __m128 offset = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(clamped), along), fromPoint);  // from the point to the segment
    *normal = _mm_mul_ps(_mm_set1_ps(-1.0f), offset);
    if (fraction) *fraction = clamped;
    return Dot3(offset, offset);
}
