// name: GetNormalOfFeatures  // src: GUESS (confidence: medium) (what it does; hkpGsk's closest features go in, the normal and a point come out)
// The normal between the closest features of two convex shapes (a point, an edge or a triangle of each), its distance in w, and the
// point on shape A that belongs to it.
#include "havok_capsule_agents.h"
#include "havok_simd.h"

using namespace hksimd;

namespace {
constexpr int Features(int dimA, int dimB) { return dimA << 3 | dimB; }  // 1: a point, 2: an edge, 3: a triangle
constexpr float kMinSine = 0.001f;

__forceinline __m128 Normalized(__m128 v) { return Scale(v, FastReciprocalSqrt(Dot3(v, v))); }
__forceinline __m128 WithDistance(__m128 normal, float distance) { return WithW(normal, _mm_set1_ps(distance)); }

// v or -v, whichever points in the direction.
__forceinline __m128 TurnedTowards(__m128 v, __m128 direction) {
    return _mm_xor_ps(_mm_and_ps(_mm_set1_ps(Dot3(v, direction)), _mm_set1_ps(-0.0f)), v);
}
__forceinline __m128 NormalOfTriangle(const __m128* triangle, __m128 direction) {
    const __m128 normal = Cross(_mm_sub_ps(triangle[2], triangle[1]), _mm_sub_ps(triangle[0], triangle[2]));
    return _mm_mul_ps(TurnedTowards(normal, direction), _mm_set1_ps(FastReciprocalSqrt(Dot3(normal, normal))));
}

__forceinline void PointPoint(const __m128* a, const __m128* b, __m128 direction, __m128* pointOnA, __m128* normal) {
    const __m128 difference = _mm_sub_ps(*a, *b);
    const float lengthSquared = Dot3(difference, difference);
    const float along = Dot3(direction, difference);
    if (along * 1000.0f >= lengthSquared) {
        const float factor = FastReciprocalSqrt(lengthSquared);
        *normal = WithDistance(Scale(difference, factor), lengthSquared * factor);
    } else {  // nearly sideways: the difference says nothing
        *normal = WithDistance(direction, along);
    }
    *pointOnA = *a;
}

// The point is on B: the one on A is found along the normal.
__forceinline void PointOfB(__m128 b, __m128 normalAtA, float distance, __m128* pointOnA, __m128* normal) {
    *pointOnA = _mm_sub_ps(b, Scale(normalAtA, distance));
    *normal = WithDistance(normalAtA, 0.0f - distance);
}

__forceinline void EdgeEdge(const __m128* a, const __m128* b, __m128 direction, __m128* pointOnA, __m128* normal) {
    const __m128 edgeA = _mm_sub_ps(a[1], a[0]);
    const __m128 edgeB = _mm_sub_ps(b[1], b[0]);
    havok::ClosestSegmentPoints closest;
    hkLineSegmentUtil_closestLineSegLineSeg(a, &edgeA, b, &edgeB, &closest);

    const __m128 cross = Cross(edgeA, edgeB);
    const __m128 squares = _mm_add_ps(_mm_mul_ps(edgeB, edgeB), _mm_mul_ps(edgeA, edgeA));
    const float size = Z(squares) + (Y(squares) + X(squares));
    // Edges that are almost parallel have no normal of their own.
    const bool hasNormal = Dot3(cross, cross) * kMinSine > size * size;
    const __m128 normalHere = hasNormal ? Normalized(TurnedTowards(cross, direction)) : direction;
    *normal = WithDistance(normalHere, Dot3(_mm_sub_ps(a[0], b[0]), normalHere));
    *pointOnA = closest.closestPointA;
}
}  // namespace

extern "C" void sub_140c987d0(const __m128* a, const __m128* b, int dimA, int dimB, const __m128* direction, __m128* pointOnA, __m128* normal) {
    switch (Features(dimA, dimB)) {
    case Features(1, 1):
        PointPoint(a, b, *direction, pointOnA, normal);
        break;
    case Features(1, 2):
        *normal = WithDistance(*direction, Dot3(_mm_sub_ps(a[0], b[0]), *direction));
        *pointOnA = a[0];
        break;
    case Features(2, 1):
        PointOfB(b[0], *direction, Dot3(_mm_sub_ps(b[0], a[0]), *direction), pointOnA, normal);
        break;
    case Features(2, 2):
        EdgeEdge(a, b, *direction, pointOnA, normal);
        break;
    case Features(1, 3): {
        const __m128 normalOfB = NormalOfTriangle(b, *direction);
        *pointOnA = a[0];
        *normal = WithDistance(normalOfB, Dot3(_mm_sub_ps(a[0], b[0]), normalOfB));
        break;
    }
    case Features(3, 1): {
        const __m128 normalOfA = NormalOfTriangle(a, *direction);
        PointOfB(b[0], normalOfA, Dot3(_mm_sub_ps(b[0], a[0]), normalOfA), pointOnA, normal);
        break;
    }
    }
}
