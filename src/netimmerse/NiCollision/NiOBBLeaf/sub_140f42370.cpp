// name: NiOBBLeaf::TestEdgeTri  // src: FO4_PDB (?TestEdgeTri@NiOBBLeaf@@KAHAEBVNiPoint3@@0QEAPEBV2@0M0MAEAMAEAV2@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 14.3)
// sub_140f42370: whether an edge of a moving triangle passes through a resting triangle during the time step. Where the edge
// crosses the triangle's plane inside the triangle first, and earlier than time, it sets time and point.
#include "ni_math.h"

using ni_math::Point3;

// when and where the two ends of the moving edge cross the plane; 0 when the edge does not reach it
extern "C" int NiOBBLeaf_TentativeCollision(float deltaTime, const Point3* normal, float planeDistance, const Point3* velocity, const Point3* end0, const Point3* end1,
                                            float* time0, Point3* point0, float* time1, Point3* point1);
// the barycentric coordinates of a point in a triangle
extern "C" float* NiOBBLeaf_ComputeBarycenter(const Point3* vertex0, const Point3* vertex1, const Point3* vertex2, const Point3* point, float* coordinates);  // 140f41930

namespace {
// a point between the two crossings, at s from the first one
struct Crossing {
    float time;
    Point3 point;
    float coordinates[3];
};

__forceinline bool KeepEarlier(float time, const Point3& point, float* bestTime, Point3* bestPoint) {
    if (time < *bestTime) {
        *bestTime = time;
        *bestPoint = point;
    }
    return true;
}
}

extern "C" int sub_140f42370(const Point3* end0 /* src: GUESS (high) */, const Point3* end1 /* src: GUESS (high) */, Point3** triangle /* src: GUESS (high) */,
                             const Point3* normal /* src: GUESS (high) */, float planeDistance /* src: GUESS (high) */, const Point3* velocity /* src: GUESS (high) */,
                             float deltaTime /* src: GUESS (high) */, float* time /* src: GUESS (high) */, Point3* point /* src: GUESS (high) */) {
    using namespace ni_math;
    Crossing first, second;
    first.point = {0.0f, 0.0f, 0.0f};
    second.point = {0.0f, 0.0f, 0.0f};
    if (!NiOBBLeaf_TentativeCollision(deltaTime, normal, planeDistance, velocity, end0, end1, &first.time, &first.point, &second.time, &second.point))
        return 0;

    const Point3* vertex0 = triangle[0];
    const Point3* vertex1 = triangle[1];
    const Point3* vertex2 = triangle[2];
    NiOBBLeaf_ComputeBarycenter(vertex0, vertex1, vertex2, &first.point, first.coordinates);
    NiOBBLeaf_ComputeBarycenter(vertex0, vertex1, vertex2, &second.point, second.coordinates);

    // the first coordinate that is negative: the first crossing lies outside that edge of the triangle
    int outside = 0;  // src: GUESS (high)
    while (outside < 3 && first.coordinates[outside] >= 0.0f)
        ++outside;
    if (outside == 3)
        return KeepEarlier(first.time, first.point, time, point);
    if (!(second.coordinates[outside] >= 0.0f))
        return 0;

    // where the path between the two crossings enters the triangle over that edge
    const float s = first.coordinates[outside] / (first.coordinates[outside] - second.coordinates[outside]);  // src: GUESS (medium)
    const float r = 1.0f - s;  // src: GUESS (medium)
    for (int k = 0; k < 3; ++k) {
        if (k != outside && !(r * first.coordinates[k] + second.coordinates[k] * s >= 0.0f))
            return 0;
    }
    return KeepEarlier(r * first.time + s * second.time, first.point * r + second.point * s, time, point);
}
