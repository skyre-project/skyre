// hkTjunctionDetector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTjunctionDetector.h
#include "types/hkTjunctionDetector.h"
#include "havok_tjunctions.h"
using namespace hksimd;
namespace {
// Whether going from one end of an edge to the other by way of the point is hardly longer.
__forceinline bool IsNearEdge(float toStart, float toEnd, float length, float tolerance) {
    return toStart < length && toEnd < length && toStart + toEnd - length < tolerance;
}
}

// sub_14110c9a0  name: hkTjunctionDetector::vertexCloseToTriangle  // src: HAVOK_SDK (declared in hkTjunctionDetector.h; sub_14110cd80, detect, calls it with these arguments)
// Which part of a triangle a point is near: one of its edges, its face, or none.
int hkTjunctionDetector::vertexCloseToTriangle(void* a__p, void* b__p, void* c__p, float tolerance) {
    SKD_FN(14110c9a0);
    const __m128* vertex = (const __m128*)this;
    const __m128* a = (const __m128*)a__p;
    const __m128* b = (const __m128*)b__p;
    const __m128* c = (const __m128*)c__p;
    const __m128 fromA = _mm_sub_ps(*vertex, *a), fromB = _mm_sub_ps(*vertex, *b), fromC = _mm_sub_ps(*vertex, *c);
    const __m128 ab = _mm_sub_ps(*b, *a), bc = _mm_sub_ps(*c, *b), ca = _mm_sub_ps(*a, *c);
    const auto length = [](__m128 v) { return Sqrt(Dot3(v, v)); };
    const float toA = length(fromA), toB = length(fromB), toC = length(fromC);
    if (IsNearEdge(toA, toB, length(ab), tolerance))
        return havok::kNearEdge0;
    if (IsNearEdge(toB, toC, length(bc), tolerance))
        return havok::kNearEdge1;
    if (IsNearEdge(toC, toA, length(ca), tolerance))
        return havok::kNearEdge2;

    const __m128 across = Cross(ab, bc);
    const __m128 normal = _mm_mul_ps(across, _mm_set1_ps(FastReciprocalSqrt(Dot3(across, across))));
    const float distance = Dot3(normal, fromA);
    if (distance > tolerance || distance < -tolerance)
        return havok::kNearNone;
    const bool isInside = Dot3(Cross(fromA, ab), normal) < tolerance && Dot3(Cross(fromB, bc), normal) < tolerance && Dot3(Cross(fromC, ca), normal) < tolerance;
    return isInside ? havok::kNearFace : havok::kNearNone;
}
