// ni_segment_distance.h -- shared by the squared distances of a segment to a triangle and to a parallelogram ("patches").
// Both treat the segment as an endless line first and look where it meets the plane of the patch. When that point is off the
// patch or off the segment, the borders of the patch and the ends of the segment are tried and the closest one wins.
#pragma once
#include <math.h>
#include "ni_collision_shapes.h"

extern "C" float NiSqrDistance_Compute_46c30(const ni_collision::Segment* segment0, const ni_collision::Segment* segment1, float* t0, float* t1);  // 140f46c30: NiSqrDistance::Compute

namespace ni_collision {

// The closest point of line and plane: origin + direction * t on one side, patch.origin + edge0 * u0 + edge1 * u1 on the other.
// Written as three linear equations; the cofactor* members belong to their (symmetric) matrix.
struct LineAndPlane {
    float sqrDirection;
    float sqrEdge0;
    float sqrEdge1;
    float edges;                        // edge0 . edge1
    float direction0;                   // -(direction . edge0)
    float direction1;                   // -(direction . edge1)
    float offsetDirection;              // (patch.origin - segment.origin) . direction
    float offset0;                      // the same difference . edge0
    float offset1;
    float cofactor00, cofactor01, cofactor02;

    __forceinline LineAndPlane(const Segment& segment, const Trigon& patch)
    {
        using namespace ni_math;
        const Point3 offset = patch.origin - segment.origin;
        sqrDirection = Dot(segment.direction, segment.direction);
        sqrEdge0 = Dot(patch.edge0, patch.edge0);
        sqrEdge1 = Dot(patch.edge1, patch.edge1);
        edges = Dot(patch.edge1, patch.edge0);
        direction0 = -Dot(patch.edge0, segment.direction);
        direction1 = -Dot(patch.edge1, segment.direction);
        offsetDirection = Dot(segment.direction, offset);
        offset0 = Dot(patch.edge0, offset);
        offset1 = Dot(patch.edge1, offset);
        cofactor00 = sqrEdge1 * sqrEdge0 - edges * edges;
        cofactor01 = edges * direction1 - sqrEdge1 * direction0;
        cofactor02 = edges * direction0 - sqrEdge0 * direction1;
    }

    __forceinline float Determinant() const { return cofactor01 * direction0 + cofactor00 * sqrDirection + cofactor02 * direction1; }

    __forceinline void Solve(float* t, float* u0, float* u1) const
    {
        const float inverse = 1.0f / Determinant();
        const float right0 = offsetDirection * inverse;
        const float right1 = -(offset0 * inverse);
        const float right2 = -(offset1 * inverse);
        const float cofactor12 = direction1 * direction0 - edges * sqrDirection;
        const float cofactor11 = sqrEdge1 * sqrDirection - direction1 * direction1;
        const float cofactor22 = sqrEdge0 * sqrDirection - direction0 * direction0;
        *t = right1 * cofactor01 + right0 * cofactor00 + right2 * cofactor02;
        *u0 = cofactor11 * right1 + right0 * cofactor01 + right2 * cofactor12;
        *u1 = cofactor22 * right2 + (right1 * cofactor12 + right0 * cofactor02);
    }
};

static __forceinline bool RunsAlongPatch(const Segment& segment, const Trigon& patch)
{
    using namespace ni_math;
    const Point3 normal = Cross(patch.edge0, patch.edge1);
    return fabsf(Dot(segment.direction, normal)) <= Sqrt(Dot(normal, normal) * Dot(segment.direction, segment.direction)) * 1e-5f;
}

using PointToPatch = float(const Point3* point, const Trigon* patch, float* u0, float* u1);

// The closest candidate so far. Start... takes the first candidate as it comes, Try... only a closer one.
template <PointToPatch* kPointDistance>
struct PatchSearch {
    const Segment* segment;
    const Trigon* patch;
    float* t;
    float* u0;
    float* u1;
    float sqrDistance;

    __forceinline PatchSearch(const Segment* segment_, const Trigon* patch_, float* t_, float* u0_, float* u1_)
        : segment(segment_), patch(patch_), t(t_), u0(u0_), u1(u1_), sqrDistance(0.0f) {}

    __forceinline float Measure(Segment edge, float* onSegment, float* onEdge) const { return NiSqrDistance_Compute_46c30(segment, &edge, onSegment, onEdge); }

    __forceinline Segment Edge0() const { return { patch->origin, patch->edge0 }; }
    __forceinline Segment Edge1() const { return { patch->origin, patch->edge1 }; }

    __forceinline void StartAlongU0(const Segment& edge, float fixedU1)
    {
        sqrDistance = Measure(edge, t, u0);
        *u1 = fixedU1;
    }

    __forceinline void StartAlongU1(const Segment& edge, float fixedU0)
    {
        sqrDistance = Measure(edge, t, u1);
        *u0 = fixedU0;
    }

    __forceinline void Accept(float newDistance, float newT, float newU0, float newU1)
    {
        if (newDistance < sqrDistance) {
            sqrDistance = newDistance;
            *t = newT;
            *u0 = newU0;
            *u1 = newU1;
        }
    }

    __forceinline void TryAlongU0(const Segment& edge, float fixedU1)
    {
        float onSegment, onEdge;
        const float distance = Measure(edge, &onSegment, &onEdge);
        Accept(distance, onSegment, onEdge, fixedU1);
    }

    __forceinline void TryAlongU1(const Segment& edge, float fixedU0)
    {
        float onSegment, onEdge;
        const float distance = Measure(edge, &onSegment, &onEdge);
        Accept(distance, onSegment, fixedU0, onEdge);
    }

    __forceinline void TryStartOfSegment()
    {
        float point0, point1;
        const float distance = kPointDistance(&segment->origin, patch, &point0, &point1);
        Accept(distance, 0.0f, point0, point1);
    }

    __forceinline Point3 EndOfSegment() const
    {
        using namespace ni_math;
        return segment->origin + segment->direction;
    }

    __forceinline void TryEndOfSegment()
    {
        const Point3 end = EndOfSegment();
        float point0, point1;
        const float distance = kPointDistance(&end, patch, &point0, &point1);
        Accept(distance, 1.0f, point0, point1);
    }

    // for a line that meets the patch itself, before or behind the segment
    __forceinline float FromStartOfSegment()
    {
        const float distance = kPointDistance(&segment->origin, patch, u0, u1);
        *t = 0.0f;
        return distance;
    }

    __forceinline float FromEndOfSegment()
    {
        const Point3 end = EndOfSegment();
        const float distance = kPointDistance(&end, patch, u0, u1);
        *t = 1.0f;
        return distance;
    }
};

}  // namespace ni_collision
