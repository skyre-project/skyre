// name: hkGeometryProcessing::checkTrianglesIntersection  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller; matching code,  gives the same name)
// sub_141120070: whether two triangles touch, by separating axes: both normals, the nine cross products of an edge of
// each, and the nine lines from a corner of one to a corner of the other. Returns 0 as soon as the two triangles lie
// apart along one of them, else 1.
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct Interval {
    float min;
    float max;
};

// The corners of a triangle along an axis, taken in order (so a NaN behaves as in retail).
__forceinline Interval Project(const __m128* corners, __m128 axis) {
    Interval interval;
    interval.min = interval.max = Dot3(corners[0], axis);
    for (int i = 1; i < 3; ++i) {
        const float distance = Dot3(corners[i], axis);
        if (distance >= interval.min) {
            if (distance > interval.max)
                interval.max = distance;
        } else {
            interval.min = distance;
        }
    }
    return interval;
}

__forceinline bool Separates(const __m128* a, const __m128* b, __m128 axis) {
    const Interval onA = Project(a, axis);
    const Interval onB = Project(b, axis);
    return onA.min > onB.max || !(onA.max >= onB.min);
}
}

extern "C" int sub_141120070(const __m128* a /* src: GUESS (high) */, const __m128* b /* src: GUESS (high) */) {
    const __m128 edgesA[3] = {_mm_sub_ps(a[1], a[0]), _mm_sub_ps(a[2], a[1]), _mm_sub_ps(a[0], a[2])};
    const __m128 edgesB[3] = {_mm_sub_ps(b[1], b[0]), _mm_sub_ps(b[2], b[1]), _mm_sub_ps(b[0], b[2])};

    if (Separates(a, b, Cross(edgesA[0], _mm_sub_ps(a[2], a[0]))))
        return 0;
    if (Separates(a, b, Cross(edgesB[0], _mm_sub_ps(b[2], b[0]))))
        return 0;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (Separates(a, b, Cross(edgesA[i], edgesB[j])))
                return 0;
    // the lines between the corners: they decide when the triangles are flat or parallel
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (Separates(a, b, _mm_sub_ps(a[i], b[j])))
                return 0;
    return 1;
}
