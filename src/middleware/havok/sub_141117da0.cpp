// name: hkGeomHull::initializeWithTriangle  // src: GUESS (confidence: medium) (sibling of hkGeomHull::initializeWithVertex sub_141117c70 (HAVOK_SDK name); called by buildConvexSubHull for exactly three marked vertices)
// Makes the hull a flat triangle of three vertices, with both of its sides. Vertices on one line give the longest edge instead.
#include "havok_geom_hull.h"
#include "havok_object.h"
#include "havok_simd.h"

extern "C" void hkGeomHull_initializeWithEdge(havok::GeomHull* hull, int a, int b);  // 141117ce0: hkGeomHull::initializeWithEdge

namespace {
constexpr float kSameDirection = 1e-6f;

// The squared length over all four lanes.
__forceinline float LengthSquared4(__m128 v) {
    const __m128 squares = _mm_mul_ps(v, v);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, 0x4E), squares);
    return hksimd::X(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs));
}
__forceinline __m128 Normalized(__m128 v) { return hksimd::Scale(v, hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v))); }

// Retail compares without a look at NaN: an unordered pair counts as equal.
__forceinline bool IsEqual(float x, float y) { return !(x < y) && !(x > y); }

__forceinline void AddEdge(havok::GeomHull* hull, int vertex, unsigned short mirror, unsigned short next) {
    const havok::GeomEdge edge = {(unsigned short)vertex, mirror, next, havok::kNotVisited};
    havok::PushBack(hull->edges, edge);
}
}  // namespace

extern "C" void sub_141117da0(havok::GeomHull* hull /* src: GUESS (high) */, int a /* src: GUESS (high) */, int b /* src: GUESS (high) */,
                              int c /* src: GUESS (high) */) {
    const __m128* vertices = (const __m128*)hull->vertexBase;
    hull->edges.size = 0;
    const __m128 ab = _mm_sub_ps(vertices[b], vertices[a]);
    const __m128 bc = _mm_sub_ps(vertices[c], vertices[b]);
    const __m128 turn = _mm_sub_ps(Normalized(bc), Normalized(ab));
    if (hksimd::Dot3(turn, turn) >= kSameDirection) {
        AddEdge(hull, a, 1, 2);
        AddEdge(hull, b, 0, 5);
        AddEdge(hull, b, 3, 4);
        AddEdge(hull, c, 2, 1);
        AddEdge(hull, c, 5, 0);
        AddEdge(hull, a, 4, 3);
        return;
    }

    // on one line: only the longest of the three edges matters
    const float lengthAb = LengthSquared4(ab);
    const float lengthBc = LengthSquared4(bc);
    const float lengthCa = LengthSquared4(_mm_sub_ps(vertices[a], vertices[c]));
    const float longest = lengthBc > lengthCa ? lengthBc : lengthCa;
    if (lengthAb > longest || IsEqual(lengthAb, longest))
        hkGeomHull_initializeWithEdge(hull, a, b);
    else if (IsEqual(lengthBc, longest))
        hkGeomHull_initializeWithEdge(hull, b, c);
    else if (IsEqual(lengthCa, longest))
        hkGeomHull_initializeWithEdge(hull, c, a);
}
