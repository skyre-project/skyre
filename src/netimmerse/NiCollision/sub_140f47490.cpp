// name: NiSqrDistance::Compute  // src: FO4_PDB (?Compute@NiSqrDistance@@SAMAEBVNiSegment@@AEBVNiTrigon@@AEAM22@Z)
// sub_140f47490: squared distance between a segment and a triangle. Also writes how far along the segment (0 to 1) its closest
// point lies, and where the closest point of the triangle lies along the triangle's two edges.
#include "ni_segment_distance.h"

using namespace ni_collision;
using namespace ni_math;

extern "C" float NiSqrDistance_Compute_46c30(const Segment* segment0, const Segment* segment1, float* t0, float* t1);  // 140f46c30: NiSqrDistance::Compute
extern "C" float NiSqrDistance_Compute_4a0d0(const Point3* point, const Trigon* triangle, float* u0, float* u1);  // 140f4a0d0: NiSqrDistance::Compute

namespace {
struct TriangleSearch : PatchSearch<NiSqrDistance_Compute_4a0d0> {
    using PatchSearch::PatchSearch;

    // the edge between the ends of edge0 and edge1
    __forceinline Segment SlantedEdge() const { return {patch->origin + patch->edge0, patch->edge1 - patch->edge0}; }

    __forceinline void TrySlantedEdge() {
        float onSegment, onEdge;
        const float distance = Measure(SlantedEdge(), &onSegment, &onEdge);
        Accept(distance, onSegment, 1.0f - onEdge, onEdge);
    }

    // Tries the edges that face the point (point0, point1) of the triangle's plane; false when the point is inside the triangle.
    __forceinline bool SearchEdges(float point0, float point1) {
        const bool beyondSlantedEdge = point1 + point0 > 1.0f;
        if (point0 < 0.0f) {
            StartAlongU1(Edge1(), 0.0f);
            if (beyondSlantedEdge)
                TrySlantedEdge();
            else if (point1 < 0.0f)
                TryAlongU0(Edge0(), 0.0f);
        } else if (point1 < 0.0f) {
            StartAlongU0(Edge0(), 0.0f);
            if (beyondSlantedEdge)
                TrySlantedEdge();
        } else if (beyondSlantedEdge) {
            sqrDistance = Measure(SlantedEdge(), t, u1);
            *u0 = 1.0f - *u1;
        } else {
            return false;
        }
        return true;
    }
};
}

extern "C" float sub_140f47490(const Segment* segment /* src: GUESS (high) */, const Trigon* triangle /* src: GUESS (high) */,
                               float* t /* src: GUESS (high) */, float* coordU /* src: GUESS (high) */, float* coordV /* src: GUESS (high) */) {
    TriangleSearch search(segment, triangle, t, coordU, coordV);
    if (RunsAlongPatch(*segment, *triangle)) {
        search.StartAlongU0(search.Edge0(), 0.0f);
        search.TryAlongU1(search.Edge1(), 0.0f);
        search.TrySlantedEdge();
        search.TryStartOfSegment();
        search.TryEndOfSegment();
        return search.sqrDistance;
    }

    LineAndPlane(*segment, *triangle).Solve(t, coordU, coordV);
    const float lineT = *t;  // src: GUESS (high)
    const bool isOutside = search.SearchEdges(*coordU, *coordV);
    if (lineT < 0.0f) {
        if (!isOutside)
            return search.FromStartOfSegment();
        search.TryStartOfSegment();
    } else if (lineT > 1.0f) {
        if (!isOutside)
            return search.FromEndOfSegment();
        search.TryEndOfSegment();
    }
    return search.sqrDistance;
}
