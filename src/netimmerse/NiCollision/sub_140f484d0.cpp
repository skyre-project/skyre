// name: NiSqrDistance::Compute  // src: FO4_PDB (?Compute@NiSqrDistance@@SAMAEBVNiSegment@@AEBVNiParallelogram@@AEAM22@Z, matched within its source file (tools: small pool), confidence: medium: score 21.5, gap 21.5)
// sub_140f484d0: squared distance between a segment and a parallelogram. Also writes how far along the segment (0 to 1) its
// closest point lies, and where the closest point of the parallelogram lies along its two edges.
#include "ni_segment_distance.h"

using namespace ni_collision;
using namespace ni_math;

extern "C" float NiSqrDistance_Compute_46c30(const Segment* segment0, const Segment* segment1, float* t0, float* t1);  // 140f46c30: NiSqrDistance::Compute
extern "C" float NiCollision_SqrDistancePointParallelogram(const Point3* point, const Trigon* parallelogram, float* u0, float* u1);  // 140f4eaa0: distance of a point to a parallelogram

namespace {
struct ParallelogramSearch : PatchSearch<NiCollision_SqrDistancePointParallelogram> {
    using PatchSearch::PatchSearch;

    // the edges opposite to edge0 and edge1
    __forceinline Segment FarEdge0() const { return {patch->origin + patch->edge1, patch->edge0}; }
    __forceinline Segment FarEdge1() const { return {patch->origin + patch->edge0, patch->edge1}; }

    // Tries the edges that face the point (point0, point1) of the plane; false when the point is inside the parallelogram.
    __forceinline bool SearchEdges(float point0, float point1) {
        if (point0 < 0.0f || point0 > 1.0f) {
            if (point0 < 0.0f)
                StartAlongU1(Edge1(), 0.0f);
            else
                StartAlongU1(FarEdge1(), 1.0f);
            if (point1 < 0.0f)
                TryAlongU0(Edge0(), 0.0f);
            else if (point1 > 1.0f)
                TryAlongU0(FarEdge0(), 1.0f);
            return true;
        }
        if (point1 < 0.0f)
            StartAlongU0(Edge0(), 0.0f);
        else if (point1 > 1.0f)
            StartAlongU0(FarEdge0(), 1.0f);
        else
            return false;
        return true;
    }
};

// 2 * (a . b), added up in the engine's order
__forceinline float TwiceDot(const Point3& a, const Point3& b) {
    const float flat = a.y * b.y + a.x * b.x;  // src: GUESS (high) (the part in the xy plane)
    return (b.z + b.z) * a.z + flat + flat;
}

// the squared distance of the line's point t and the plane's point (u0, u1); only rounding keeps it from zero where they meet
__forceinline float DistanceAt(const LineAndPlane& line, const Segment& segment, const Trigon& patch, float t, float u0, float u1) {
    const Point3 offset = patch.origin - segment.origin;
    const float alongT = u0 * line.direction0 + t * line.sqrDirection + u1 * line.direction1 - TwiceDot(segment.direction, offset);
    const float along0 = u0 * line.sqrEdge0 + t * line.direction0 + u1 * line.edges + TwiceDot(patch.edge0, offset);
    const float along1 = u0 * line.edges + t * line.direction1 + u1 * line.sqrEdge1 + TwiceDot(patch.edge1, offset);
    return fabsf(alongT * t + along0 * u0 + along1 * u1 + Dot(offset, offset));
}
}

extern "C" float sub_140f484d0(const Segment* segment /* src: GUESS (high) */, const Trigon* parallelogram /* src: GUESS (high) */,
                               float* t /* src: GUESS (high) */, float* coordU /* src: GUESS (high) */, float* coordV /* src: GUESS (high) */) {
    ParallelogramSearch search(segment, parallelogram, t, coordU, coordV);
    const LineAndPlane line(*segment, *parallelogram);
    if (RunsAlongPatch(*segment, *parallelogram) || fabsf(line.Determinant()) < 1e-5f) {
        search.StartAlongU0(search.Edge0(), 0.0f);
        search.TryAlongU1(search.Edge1(), 0.0f);
        search.TryAlongU0(search.FarEdge0(), 1.0f);
        search.TryAlongU1(search.FarEdge1(), 1.0f);
        search.TryStartOfSegment();
        search.TryEndOfSegment();
        return search.sqrDistance;
    }

    line.Solve(t, coordU, coordV);
    const float lineT = *t;  // src: GUESS (high)
    const float lineU0 = *coordU;  // src: GUESS (high)
    const float lineU1 = *coordV;  // src: GUESS (high)
    const bool isOutside = search.SearchEdges(lineU0, lineU1);
    if (lineT < 0.0f) {
        if (!isOutside)
            return search.FromStartOfSegment();
        search.TryStartOfSegment();
    } else if (lineT > 1.0f) {
        if (!isOutside)
            return search.FromEndOfSegment();
        if (lineU0 < 0.0f && lineU1 >= 0.0f && lineU1 <= 1.0f) {
            // the engine measures the segment's start here as well and forgets to use the result
            float unused0, unused1;
            NiCollision_SqrDistancePointParallelogram(&segment->origin, parallelogram, &unused0, &unused1);
        }
        search.TryEndOfSegment();
    } else if (!isOutside) {
        return DistanceAt(line, *segment, *parallelogram, lineT, lineU0, lineU1);
    }
    return search.sqrDistance;
}
