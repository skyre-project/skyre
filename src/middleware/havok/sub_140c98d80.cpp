// name: FarthestSideOfTetrahedron  // src: GUESS (confidence: medium) (what it does; hkpGsk::getClosestFeature calls it)
// Four vertices make a tetrahedron, the last one was added just now. Returns which of the first three vertices is opposite to the
// side that the point is farthest outside of; -1 if it is outside of none.
#include "havok_simd.h"

extern "C" int hkGskVoronoi_CheckTriangleEdges(const __m128* point, const __m128* vertices, const __m128* distances);  // 140c98fd0: decides when two sides are nearly equal

namespace {
constexpr float kRealMax = 3.40282002e+38f;  // HK_REAL_MAX

// The square of the distance from a plane, with its sign. A side without an area gets the greatest one.
__forceinline float SignedSquare(float unscaled, __m128 normal) {
    const float lengthSquared = hksimd::Dot3(normal, normal);
    if (lengthSquared < 0.0f || lengthSquared > 0.0f) return unscaled / lengthSquared;
    return kRealMax;
}
}  // namespace

// `sign` is 1 or -1 and tells which side is outside.
extern "C" int sub_140c98d80(const __m128* point, const __m128* vertices, float sign) {
    using namespace hksimd;
    constexpr int kNone = -1;
    constexpr float kMinDistance = 1.0000001e-6f;
    constexpr float kClearlyFarther = 1.1f;

    const __m128 apex = vertices[3];
    const __m128 normals[3] = {
        Cross(_mm_sub_ps(vertices[2], vertices[1]), _mm_sub_ps(apex, vertices[1])),
        Cross(_mm_sub_ps(vertices[0], vertices[2]), _mm_sub_ps(apex, vertices[2])),
        Cross(_mm_sub_ps(vertices[1], vertices[0]), _mm_sub_ps(apex, vertices[0])),
    };
    const __m128 distances = RotateInverse(normals, Scale(_mm_sub_ps(*point, apex), sign));
    const __m128 unscaled = _mm_mul_ps(Abs(distances), distances);
    const float distance0 = SignedSquare(X(unscaled), normals[0]);
    const float distance1 = SignedSquare(Y(unscaled), normals[1]);
    const float distance2 = SignedSquare(Z(unscaled), normals[2]);

    int farthest = 1;
    float best = distance1;
    float second = distance0;
    if (distance0 > distance1) {
        farthest = 0;
        best = distance0;
        second = distance1;
    }
    if (!(best > distance2)) {
        farthest = 2;
        second = best;
        best = distance2;
    } else if (!(second > distance2)) {
        second = distance2;
    }

    if (!(best >= kMinDistance)) return kNone;
    if (best > second * kClearlyFarther) return farthest;
    return hkGskVoronoi_CheckTriangleEdges(point, vertices, &distances);
}
