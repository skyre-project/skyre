// name: hkpGsk::reduceDimensionExtended  // src: GUESS (confidence: medium) (what it does; hkpGsk::handlePenetration calls it)
// Reduces the vertices of two shapes when at least one of them is a triangle: to a vertex over the other's triangle, or to the two
// edges that are closest to each other.
#include "havok_gsk.h"

namespace {
struct ClosestSegmentPoints {  // hkLineSegmentUtil::ClosestLineSegLineSegResult
    __m128 closestPointA;               // 00
    __m128 closestAminusClosestB;       // 10
    float distanceSquared;              // 20
};
constexpr float kRealMax = 3.40282002e+38f;  // HK_REAL_MAX
}  // namespace

extern "C" int hkLineSegmentUtil_closestLineSegLineSeg(const __m128* startA, const __m128* directionA, const __m128* startB, const __m128* directionB,
                                                       ClosestSegmentPoints* result);  // closestLineSegLineSeg

extern "C" void sub_140c979e0(havok::Gsk* self) {
    using namespace havok;
    if (self->dimB == 3) {
        for (int i = 0; i < self->dimA; ++i) {
            if (hkpGsk_checkTriangleBoundaries(self, &self->verticesA[i], self->verticesBinA, kNoSupport) != kInsideAllEdges) continue;
            self->verticesA[0] = self->verticesA[i];
            self->dimA = 1;
            return;
        }
    }
    if (self->dimA == 3) {
        for (int i = 0; i < self->dimB; ++i) {
            if (hkpGsk_checkTriangleBoundaries(self, &self->verticesBinA[i], self->verticesA, kNoSupport) != kInsideAllEdges) continue;
            self->verticesBinB[0] = self->verticesBinB[i];
            self->verticesBinA[0] = self->verticesBinA[i];
            self->dimB = 1;
            return;
        }
    }

    const int numEdgesA = self->dimA == 3 ? 3 : 1;
    const int numEdgesB = self->dimB == 3 ? 3 : 1;
    float closest = kRealMax;
    int closestEdgeA = 0;
    int closestEdgeB = 0;
    for (int a = 0; a < numEdgesA; ++a) {
        for (int b = 0; b < numEdgesB; ++b) {
            const __m128 directionA = _mm_sub_ps(self->verticesA[kNextVertex[a]], self->verticesA[a]);
            const __m128 directionB = _mm_sub_ps(self->verticesBinA[kNextVertex[b]], self->verticesBinA[b]);
            ClosestSegmentPoints points;
            hkLineSegmentUtil_closestLineSegLineSeg(&self->verticesA[a], &directionA, &self->verticesBinA[b], &directionB, &points);
            if (points.distanceSquared >= closest) continue;
            closest = points.distanceSquared;
            closestEdgeA = a;
            closestEdgeB = b;
        }
    }

    // The vertex that does not belong to the edge goes away.
    if (numEdgesA == 3) {
        const int last = --self->dimA;
        self->verticesA[kPreviousVertex[closestEdgeA]] = self->verticesA[last];
    }
    if (numEdgesB == 3) {
        const int last = --self->dimB;
        const int removed = kPreviousVertex[closestEdgeB];
        self->verticesBinB[removed] = self->verticesBinB[last];
        self->verticesBinA[removed] = self->verticesBinA[last];
    }
}
