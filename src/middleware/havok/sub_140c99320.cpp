// name: hkGskManifold_verifyAndGetPoints  // src: HAVOK_SDK (confidence: medium) (the library has a function of this name; this one checks the points of a manifold and writes those that stay to the output)
// Checks whether the features of each old contact point still face each other: those that do are written to the output with their
// new position and distance, the others are removed. Returns 1 if a point is gone although the shapes are still close there.
#include "havok_gsk.h"
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCdPoint.h"
#include "types/hkpProcessCollisionOutput.h"

using havok::GskContactPoint;
using havok::GskManifold;
using havok::GskManifoldWork;
using namespace hksimd;

extern "C" void hkGskManifold_garbageCollectVertices(GskManifold* manifold);  // 140c9a740: removes the vertices that no contact point uses

namespace {
constexpr unsigned short kInvalidContactPoint = 0xFFFF;  // HK_INVALID_CONTACT_POINT

enum Check {
    kValid = 1,  // the only ones that stay
    kInvalid = 2,
    kReport = 4,  // if it goes, the caller is told
    kTooFar = 8,
    kReportIfClose = 0x10  // the same, but only if the distance is small
};

struct Features {
    __m128 pointOnA;
    __m128 offset;  // from shape B to shape A
    __m128 normal;
    int check;
};

__forceinline Features Invalid(int reason) { return {_mm_setzero_ps(), _mm_setzero_ps(), _mm_setzero_ps(), kInvalid | reason}; }
__forceinline __m128 Mix(__m128 a, __m128 b, float weightOfB) {
    const __m128 weight = _mm_set1_ps(weightOfB);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), weight), a), _mm_mul_ps(b, weight));
}

__forceinline Features CheckVertices(const GskManifoldWork& work, __m128 a, __m128 b) {
    const __m128 offset = _mm_sub_ps(a, b);
    if (Dot3(offset, offset) > work.radiusSumSquared) return Invalid(kTooFar);
    return {a, offset, work.masterNormal, kValid | kReport};
}

// Whether a point is beside an edge and close to it. The weight is 1 if it is next to the start and 0 if it is next to the end.
__forceinline int CheckEdge(const GskManifoldWork& work, __m128 point, __m128 start, __m128 end, float* weightOfStart) {
    const __m128 edge = _mm_sub_ps(end, start);
    const __m128 toEnd = _mm_sub_ps(end, point);
    const __m128 area = Cross(edge, toEnd);
    const float alongFromEnd = Dot3(toEnd, edge);
    const float alongFromStart = Dot3(_mm_sub_ps(point, start), edge);
    if (Dot3(area, area) > Dot3(edge, edge) * work.radiusSumSquared) return kInvalid | kTooFar;
    if (alongFromEnd < 0.0f || alongFromStart < 0.0f) return kInvalid | kReport;
    *weightOfStart = alongFromEnd / (alongFromEnd + alongFromStart);
    return kValid | kReport;
}
__forceinline Features CheckVertexAndEdge(const GskManifoldWork& work, __m128 a, __m128 b0, __m128 b1) {
    float weight;
    const int check = CheckEdge(work, a, b0, b1, &weight);
    if (!(check & kValid)) return Invalid(check);
    // Retail gives the weight to the wrong end here; the normal is nearly at a right angle to the edge, so it matters little.
    return {a, _mm_sub_ps(a, Mix(b0, b1, weight)), work.masterNormal, check};
}
__forceinline Features CheckEdgeAndVertex(const GskManifoldWork& work, __m128 a0, __m128 a1, __m128 b) {
    float weight;
    const int check = CheckEdge(work, b, a0, a1, &weight);
    if (!(check & kValid)) return Invalid(check);
    const __m128 closest = Mix(a1, a0, weight);
    return {closest, _mm_sub_ps(closest, b), work.masterNormal, check};
}

__forceinline Features CheckEdges(const GskManifoldWork& work, __m128 a0, __m128 a1, __m128 b0, __m128 b1) {
    const __m128 edgeA = _mm_sub_ps(a1, a0);
    const __m128 edgeB = _mm_sub_ps(b1, b0);
    const __m128 normal = Cross(edgeA, edgeB);
    const __m128 sideOfA = Cross(edgeA, normal);
    const __m128 sideOfB = Cross(edgeB, normal);
    const __m128 starts = _mm_sub_ps(a0, b0);
    const __m128 ends = _mm_sub_ps(a1, b1);
    const float startOfA = Dot3(sideOfB, starts);  // how far the ends of one edge are from the other
    const float startOfB = Dot3(sideOfA, starts);
    const float endOfA = Dot3(sideOfB, ends);
    const float endOfB = Dot3(sideOfA, ends);
    const bool startsBelow = startOfA < 0.0f && startOfB < 0.0f && !(endOfA < 0.0f) && !(endOfB < 0.0f);
    const bool endsBelow = !(startOfA < 0.0f) && !(startOfB < 0.0f) && endOfA < 0.0f && endOfB < 0.0f;
    if (!startsBelow && !endsBelow) return {_mm_setzero_ps(), _mm_setzero_ps(), work.masterNormal, kInvalid | kReportIfClose};

    const __m128 pointOnA = Mix(a0, a1, startOfA / (startOfA - endOfA));
    const __m128 pointOnB = Mix(b0, b1, startOfB / (startOfB - endOfB));
    return {pointOnA, _mm_sub_ps(pointOnA, pointOnB), work.masterNormal, kValid | kReportIfClose};
}

__forceinline __m128 TriangleNormal(const __m128* corners) { return Cross(_mm_sub_ps(corners[2], corners[1]), _mm_sub_ps(corners[0], corners[2])); }
__forceinline bool IsInside(__m128 point, __m128 from, __m128 to, __m128 normal) {
    return Dot3(Cross(_mm_sub_ps(point, from), _mm_sub_ps(to, from)), normal) < 0.0f;
}
__forceinline int CheckTriangle(__m128 point, const __m128* corners, __m128 normal) {
    const bool isInside =
        IsInside(point, corners[0], corners[1], normal) && IsInside(point, corners[1], corners[2], normal) && IsInside(point, corners[2], corners[0], normal);
    return (isInside ? kValid : kInvalid) | kReportIfClose;
}
__forceinline __m128 Normalized(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(Dot3(v, v)))); }
// Turns a normal to the side that the manifold's normal points to.
__forceinline __m128 Directed(const GskManifoldWork& work, __m128 normal, __m128 unitNormal) {
    return Dot3(work.masterNormal, normal) < 0.0f ? Negate(unitNormal) : unitNormal;
}

__forceinline Features CheckVertexAndTriangle(const GskManifoldWork& work, __m128 a, const __m128* corners) {
    const __m128 normal = TriangleNormal(corners);
    return {a, _mm_sub_ps(a, corners[0]), Directed(work, normal, Normalized(normal)), CheckTriangle(a, corners, normal)};
}
__forceinline Features CheckTriangleAndVertex(const GskManifoldWork& work, const __m128* corners, __m128 b) {
    const __m128 offset = _mm_sub_ps(corners[0], b);
    const __m128 normal = TriangleNormal(corners);
    const __m128 unitNormal = Normalized(normal);
    const __m128 pointOnA = _mm_add_ps(Scale(unitNormal, Dot3(unitNormal, offset)), b);
    return {pointOnA, offset, Directed(work, normal, unitNormal), CheckTriangle(b, corners, normal)};
}

constexpr int Dimensions(int a, int b) { return 4 * a + b; }

__forceinline Features CheckFeatures(const GskManifoldWork& work, const GskContactPoint& point) {
    const auto vertex = [&](int i) { return *(const __m128*)((const char*)work.vertices + point.vertices[i]); };
    switch (Dimensions(point.dimA, point.dimB)) {
    case Dimensions(1, 1): return CheckVertices(work, vertex(0), vertex(1));
    case Dimensions(1, 2): return CheckVertexAndEdge(work, vertex(0), vertex(1), vertex(2));
    case Dimensions(2, 1): return CheckEdgeAndVertex(work, vertex(0), vertex(1), vertex(2));
    case Dimensions(2, 2): return CheckEdges(work, vertex(0), vertex(1), vertex(2), vertex(3));
    case Dimensions(1, 3): {
        const __m128 corners[3] = {vertex(1), vertex(2), vertex(3)};
        return CheckVertexAndTriangle(work, vertex(0), corners);
    }
    case Dimensions(3, 1): {
        const __m128 corners[3] = {vertex(0), vertex(1), vertex(2)};
        return CheckTriangleAndVertex(work, corners, vertex(3));
    }
    default: return Invalid(kTooFar);
    }
}

// The list of vertex numbers follows the contact points: it moves up when there are fewer of them.
__forceinline void SetNumContactPoints(GskManifold* manifold, int numPoints) {
    const int oldNumPoints = manifold->numContactPoints;
    const int lastPair = (manifold->numVertsA + manifold->numVertsB - 1) >> 1;
    manifold->numContactPoints = numPoints;
    const unsigned int* from = (const unsigned int*)&manifold->contactPoints[oldNumPoints];
    unsigned int* to = (unsigned int*)&manifold->contactPoints[numPoints];
    for (int i = 0; i <= lastPair; ++i) to[i] = from[i];
}
}  // namespace

extern "C" int sub_140c99320(GskManifold* manifold, const GskManifoldWork* work, int firstPoint, hkpProcessCollisionOutput* output, hkpContactMgr* contactMgr) {
    const int oldNumPoints = manifold->numContactPoints;
    int numPoints = oldNumPoints;
    int isPointMissing = 0;
    for (int i = firstPoint; i < numPoints;) {
        GskContactPoint& point = manifold->contactPoints[i];
        const Features features = CheckFeatures(*work, point);
        const float distance = Dot3(features.normal, features.offset);
        const float gap = distance - (work->radiusB + work->radiusA);
        const bool isClose = !(gap >= work->keepContact);

        if ((features.check & kValid) && isClose) {
            hkpProcessCdPoint* out = output->firstFreeContactPoint;
            __m128* contact = (__m128*)&out->contact;  // position, normal and distance
            contact[1] = features.normal;
            contact[0] = _mm_add_ps(Scale(features.normal, work->radiusB - distance), features.pointOnA);
            ((float*)contact)[7] = gap;
            out->contactPointId = point.id;
            output->firstFreeContactPoint = out + 1;
            ++i;
            continue;
        }
        if (!(features.check & kValid)) {
            if (features.check & kReportIfClose) {
                if (isClose) isPointMissing = 1;
            } else if (features.check & kReport) {
                isPointMissing = 1;
            }
        }
        if (point.id != kInvalidContactPoint) contactMgr->removeContactPointImpl(point.id, output->constraintOwner);
        point = manifold->contactPoints[--numPoints];
    }
    if (numPoints < oldNumPoints) {
        SetNumContactPoints(manifold, numPoints);
        hkGskManifold_garbageCollectVertices(manifold);
    }
    return isPointMissing;
}
