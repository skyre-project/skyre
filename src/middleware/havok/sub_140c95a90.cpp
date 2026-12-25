// name: hkpGsk::getClosestFeature  // src: LE_MAP (?getClosestFeature@hkpGsk@@QAE?AW4hkpGskStatus@@PBVhkpConvexShape@@0ABVhkTransform@@AAVhkVector4@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Searches the closest features (a point, an edge or a triangle each) of two convex shapes with the GJK algorithm, from those
// that were closest the last time. Returns 0 and the direction and distance between them, or 4 if the shapes overlap and the
// caller does not want that to be handled here.
#include "havok_gsk.h"

using havok::Gsk;

namespace {
using namespace hksimd;

constexpr int kOk = 0, kOverlap = 4;  // hkpGskStatus
constexpr float kStartTolerance = 1e-10f;  // doubled in every round, so that the search comes to an end

struct ClosestSegmentPoints;  // writes closestPointA and the fields behind it

// What sub_140c983f0 found out about an edge and a triangle.
enum EdgeAndTriangle { kDirectionFound = 0,
                       kEdgeGoesThrough = 1,
                       kTwoEdges = 2 };

// The triangle's edges are the bits 0 to 2, set if the point is on the inner side. Outside of two edges the vertex that they
// share is the closest, outside of one the vertex that is not on it is not needed.
constexpr signed char kSharedVertex[havok::kInsideAllEdges] = {-1, 0, 1, -1, 2, -1, -1};
constexpr signed char kFarVertex[havok::kInsideAllEdges] = {-1, -1, -1, 2, -1, 1, 0};
}  // namespace

extern "C" void hkpGsk_handlePenetration(Gsk* self, const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const clib::hkTransformf* bToA);  // 140c97d30: handlePenetration
// Takes vertices away from a triangle that an edge is close to. `sign` is 1 if the triangle belongs to B, -1 if to A.
extern "C" int sub_140c983f0(Gsk* self, const __m128* edge, __m128* triangle, int* dimEdge, int* dimTriangle, bool wasEdgeOfB, int sign);
// The side of a tetrahedron that a point is farthest outside of (the number of the vertex opposite to it); -1 for none.
extern "C" int FarthestSideOfTetrahedron(const __m128* point, const __m128* vertices, float sign);  // 140c98d80
extern "C" int hkLineSegmentUtil_closestLineSegLineSeg(const __m128* startA, const __m128* directionA, const __m128* startB, const __m128* directionB, ClosestSegmentPoints* result);  // 140c01870

namespace {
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
    if (innerEdges == havok::kInsideAllEdges) return true;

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
    const int previous = havok::kPreviousVertex[vertex];
    const int next = havok::kNextVertex[vertex];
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
            if (ReduceTriangle(self, b, self->verticesA, havok::kSupportA)) return true;
            break;
        case Dimensions(3, 1):
            if (ReduceTriangle(self, a, self->verticesBinA, havok::kSupportB)) return true;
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

// Is a new vertex really farther out than the ones there are? (The square of the way, with its sign, must reach the tolerance.)
__forceinline bool IsFarther(const __m128* vertices, int count, __m128 direction, float tolerance) {
    const __m128 vertex = vertices[count];
    const auto progress = [&](int i) {
        const float distance = Dot3(_mm_sub_ps(vertex, vertices[i]), direction);
        return X(Abs(_mm_set_ss(distance))) * distance;
    };
    if (!(progress(0) > tolerance)) return false;
    if (count == 3 && !(progress(2) >= tolerance)) return false;
    return (count != 2 && count != 3) || progress(1) >= tolerance;
}

// Add the vertex of a shape that is farthest towards the other one. False if it is not farther than those there are.
__forceinline bool AddVertexOfA(Gsk* self, const hkpConvexShape* shapeA, float tolerance) {
    if (self->dimA == self->maxDimA || self->supportState == havok::kSupportA) return false;
    const __m128 direction = Negate(self->support);
    havok::Calls(shapeA).getSupportingVertexImpl((const clib::hkVector4f&)direction, (clib::hkVector4f&)self->verticesA[self->dimA]);
    if (!IsFarther(self->verticesA, self->dimA, direction, tolerance)) return false;
    self->featureChange = 1;
    ++self->dimA;
    return true;
}
__forceinline bool AddVertexOfB(Gsk* self, const hkpConvexShape* shapeB, const clib::hkTransformf& bToA, float tolerance) {
    if (self->dimB == self->maxDimB || self->supportState == havok::kSupportB) return false;
    const __m128 direction = RotateInverse(bToA.rotation, self->support);
    havok::Calls(shapeB).getSupportingVertexImpl((const clib::hkVector4f&)direction, (clib::hkVector4f&)self->verticesBinB[self->dimB]);
    if (!IsFarther(self->verticesBinB, self->dimB, direction, tolerance)) return false;
    self->verticesBinA[self->dimB] = TransformPoint(bToA, self->verticesBinB[self->dimB]);
    ++self->dimB;
    self->featureChange = 1;
    return true;
}

// Returns false if the shapes overlap, or touch too closely to tell.
__forceinline bool FindClosestFeatures(Gsk* self, const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const clib::hkTransformf& bToA) {
    float tolerance = kStartTolerance;
    for (unsigned round = 1;; ++round) {
        tolerance *= 2.0f;
        const int oldCount = self->dimA + self->dimB;
        self->supportState = havok::kNoSupport;
        const bool isApart = Reduce(self);
        if (isApart) self->lastDimB = self->dimB;
        self->featureChange |= self->dimA - oldCount + self->dimB;
        if (!isApart) return false;

        const float lengthSquared = Dot3(self->support, self->support);
        const float distance = Dot3(_mm_sub_ps(self->verticesA[0], self->verticesBinA[0]), self->support);
        const float minProgress = lengthSquared * tolerance;
        if (!(X(Abs(_mm_set_ss(distance))) * distance > minProgress) || !(lengthSquared >= tolerance)) return false;

        // the shapes take turns in being asked first
        const bool isAFirst = (round & 1) != 0;
        if (isAFirst && AddVertexOfA(self, shapeA, minProgress)) continue;
        if (AddVertexOfB(self, shapeB, bToA, minProgress)) continue;
        if (!isAFirst && AddVertexOfA(self, shapeA, minProgress)) continue;
        return true;
    }
}
}  // namespace

extern "C" int sub_140c95a90(Gsk* self, const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const clib::hkTransformf* bToA,
                             clib::hkVector4f* separatingNormal) {
    int i = self->dimB - 1;  // there is always one
    do self->verticesBinA[i] = TransformPoint(*bToA, self->verticesBinB[i]);
    while (--i >= 0);

    if (!FindClosestFeatures(self, shapeA, shapeB, *bToA)) {
        if (self->doNotHandlePenetration) {
            if (self->dimA + self->dimB > havok::kMaxGskVertices) {  // the cache has room for four
                const bool isTriangleOfA = self->dimA > self->dimB;
                self->dimA = isTriangleOfA ? 3 : 1;
                self->dimB = isTriangleOfA ? 1 : 3;
            }
            return kOverlap;
        }
        hkpGsk_handlePenetration(self, shapeA, shapeB, bToA);
    }

    const __m128 normal = _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot3(self->support, self->support))), self->support);
    const float distance = Dot3(_mm_sub_ps(self->verticesA[0], self->verticesBinA[0]), normal);
    self->support = normal;
    self->support.m128_f32[3] = distance;
    Vec(*separatingNormal) = self->support;
    return kOk;
}
