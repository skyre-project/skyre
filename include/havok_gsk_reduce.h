// havok_gsk_reduce.h -- the step of hkpGsk that shrinks both simplices to the vertices that the closest points need and sets the
// direction between them. getClosestFeature (140c95a90) and linearCast (140c96ab0) both inline it; this is the copy of the
// one in sub_140c95a90.cpp (that file still has its own).
// Names src: HAVOK_SDK (hkpGsk), GUESS (confidence: medium) for the helpers (what they do)
#pragma once
#include "havok_capsule_agents.h"
#include "havok_gsk.h"

// Takes vertices away from a triangle that an edge is close to. `sign` is 1 if the triangle belongs to B, -1 if to A.
extern "C" int sub_140c983f0(havok::Gsk* self, const __m128* edge, __m128* triangle, int* dimEdge, int* dimTriangle, bool wasEdgeOfB, int sign);
// The side of a tetrahedron that a point is farthest outside of (the number of the vertex opposite to it); -1 for none.
extern "C" int FarthestSideOfTetrahedron(const __m128* point, const __m128* vertices, float sign);  // 140c98d80

namespace havok {
namespace gsk {
using namespace hksimd;

// What sub_140c983f0 found out about an edge and a triangle.
enum EdgeAndTriangle { kDirectionFound = 0, kEdgeGoesThrough = 1, kTwoEdges = 2 };

// The triangle's edges are the bits 0 to 2, set if the point is on the inner side. Outside of two edges the vertex that they
// share is the closest, outside of one the vertex that is not on it is not needed.
constexpr signed char kSharedVertex[kInsideAllEdges] = {-1, 0, 1, -1, 2, -1, -1};
constexpr signed char kFarVertex[kInsideAllEdges] = {-1, -1, -1, 2, -1, 1, 0};

__forceinline bool HasSign(float x) { return (_mm_movemask_ps(_mm_set_ss(x)) & 1) != 0; }  // also for -0

// The vertices of one shape. Those of B exist twice, in the space of A and in its own.
struct Simplex {
    int& count;
    __m128* inA;
    __m128* local;  // may be null

    __forceinline void Replace(int index, int by) const {
        inA[index] = inA[by];
        if (local) local[index] = local[by];
    }
    __forceinline void Remove(int index) const {
        --count;
        Replace(index, count);
    }
};

// The vertex that was added last makes a tetrahedron: goes on with the triangle that is closest to the point.
__forceinline bool ReduceTetrahedron(const Simplex& simplex, const __m128* point, float sign) {
    const int opposite = FarthestSideOfTetrahedron(point, simplex.inA, sign);
    if (opposite < 0) return false;
    simplex.Remove(opposite);
    return true;
}

// Returns true if the triangle itself is the closest: its normal is the direction then. Else it loses one or two vertices.
__forceinline bool ReduceTriangle(Gsk* self, const Simplex& simplex, const __m128* point, int supportType) {
    const int innerEdges = hkpGsk_checkTriangleBoundaries(self, point, simplex.inA, supportType);
    if (innerEdges == kInsideAllEdges) return true;

    const int vertex = kSharedVertex[innerEdges];
    if (vertex < 0) {
        const int farVertex = kFarVertex[innerEdges];
        if (farVertex >= 0) {
            simplex.Remove(farVertex);
        } else {  // outside of all three edges: it has no area
            self->dimA = 1;
            self->dimB = 1;
        }
        return false;
    }

    // Close to a vertex an edge stays only if it leads towards the point.
    const int previous = kPreviousVertex[vertex];
    const int next = kNextVertex[vertex];
    const __m128 corner = simplex.inA[vertex];
    const __m128 toPoint = _mm_sub_ps(*point, corner);
    const bool isPreviousUseless = HasSign(Dot3(_mm_sub_ps(simplex.inA[previous], corner), toPoint));
    const bool isNextUseless = HasSign(Dot3(_mm_sub_ps(simplex.inA[next], corner), toPoint));
    simplex.count = 2;
    if (!isPreviousUseless) {
        simplex.Replace(next, 2);
    } else {
        simplex.Replace(previous, 2);
        if (isNextUseless) simplex.Remove(next == 2 ? previous : next);
    }
    return false;
}

// Returns true if the closest point is between the two ends of the edge; `direction` is at a right angle to the edge then.
// Else the closer end stays.
__forceinline bool ReduceEdge(const Simplex& simplex, __m128 point, bool isEdgeOfB, __m128* direction) {
    const __m128 start = simplex.inA[0];
    const __m128 end = simplex.inA[1];
    const __m128 toEnd = _mm_sub_ps(end, point);
    const __m128 edge = _mm_sub_ps(end, start);
    const __m128 toStart = _mm_sub_ps(start, point);
    const bool isEndBehind = HasSign(Dot3(toEnd, edge));
    if (isEndBehind == HasSign(Dot3(toStart, edge))) {
        if (isEndBehind) simplex.Replace(0, 1);
        --simplex.count;
        return false;
    }
    const __m128 estimate = _mm_rsqrt_ss(_mm_set_ss(Dot3(edge, edge)));
    const __m128 unitEdge = _mm_mul_ps(edge, Splat<0>(estimate));
    const __m128 side = Cross(toEnd, toStart);
    *direction = isEdgeOfB ? Cross(unitEdge, side) : Cross(side, unitEdge);
    return true;
}

// The same for two edges.
__forceinline bool ReduceEdges(Gsk* self) {
    const __m128 edgeA = _mm_sub_ps(self->verticesA[1], self->verticesA[0]);
    const __m128 edgeB = _mm_sub_ps(self->verticesBinA[1], self->verticesBinA[0]);
    const int closerEnds = hkLineSegmentUtil_closestLineSegLineSeg(self->verticesA, &edgeA, self->verticesBinA, &edgeB, (ClosestSegmentPoints*)&self->closestPointA);
    if (closerEnds == 0) {
        const __m128 normal = Cross(edgeA, edgeB);
        const float distance = Dot3(_mm_sub_ps(self->verticesA[0], self->verticesBinA[0]), normal);
        self->support = HasSign(distance) ? Negate(normal) : normal;  // from B to A
        return true;
    }
    if (closerEnds & 1) {
        self->verticesA[0] = self->verticesA[1];
        self->dimA = 1;
    } else if (closerEnds & 2) {
        self->dimA = 1;
    }
    if (closerEnds & 4) {
        self->verticesBinA[0] = self->verticesBinA[1];
        self->verticesBinB[0] = self->verticesBinB[1];
        self->dimB = 1;
    } else if (closerEnds & 8) {
        self->dimB = 1;
    }
    return false;
}

constexpr unsigned Dimensions(unsigned dimA, unsigned dimB) { return dimB | (8 * dimA); }

// Takes away the vertices that the closest points of both simplices do not need, and sets the direction between these points.
// Returns false if the simplices overlap.
__forceinline bool Reduce(Gsk* self) {
    const Simplex a = {self->dimA, self->verticesA, nullptr};
    const Simplex b = {self->dimB, self->verticesBinA, self->verticesBinB};
    for (;;) {
        switch (Dimensions(self->dimA, self->dimB)) {
            case Dimensions(1, 1): self->support = _mm_sub_ps(self->verticesA[0], self->verticesBinA[0]); return true;

            case Dimensions(1, 2):
                if (ReduceEdge(b, self->verticesA[0], true, &self->support)) return true;
                break;
            case Dimensions(2, 1): {
                const Simplex edge = {self->dimA, self->verticesA, self->unk60};
                if (ReduceEdge(edge, self->verticesBinA[0], false, &self->support)) return true;
                break;
            }
            case Dimensions(2, 2):
                if (ReduceEdges(self)) return true;
                break;

            case Dimensions(1, 3):
                if (ReduceTriangle(self, b, self->verticesA, kSupportA)) return true;
                break;
            case Dimensions(3, 1):
                if (ReduceTriangle(self, a, self->verticesBinA, kSupportB)) return true;
                break;

            case Dimensions(2, 3):
            case Dimensions(3, 2): {
                const bool wasEdgeOfB = self->lastDimB == 2;
                const int found = self->dimA == 2
                                      ? sub_140c983f0(self, self->verticesA, self->verticesBinA, &self->dimA, &self->dimB, wasEdgeOfB, 1)
                                      : sub_140c983f0(self, self->verticesBinA, self->verticesA, &self->dimB, &self->dimA, wasEdgeOfB, -1);
                if (found == kEdgeGoesThrough) return false;
                if (found != kTwoEdges || ReduceEdges(self)) return true;
                break;
            }

            case Dimensions(1, 4):
                if (!ReduceTetrahedron(b, self->verticesA, 1.0f)) return false;
                break;
            case Dimensions(4, 1):
                if (!ReduceTetrahedron(a, self->verticesBinA, -1.0f)) return false;
                break;

            default: return false;
        }
    }
}

}  // namespace gsk
}  // namespace havok
