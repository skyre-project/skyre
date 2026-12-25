// name: NiOBBLeaf::TentativeCollision  // src: FO4_PDB (?TentativeCollision@NiOBBLeaf@@KAHMAEBVNiPoint3@@M000AEAMAEAV2@12@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 9.5)
// sub_140f41b30: an edge moves with a velocity for deltaTime; where and when does the area it sweeps meet a plane? Walks
// the four sides of the swept parallelogram (the edge at the start, each end on its way, the edge at the end) and keeps
// the first two crossings, the earlier one first. An edge or a side that lies in the plane gives both ends at once.
// Returns 0 when nothing crosses.
#include "ni_math.h"

using ni_math::Point3;
using namespace ni_math;

namespace {
// A crossing: when, and where.
struct Hit {
    float* time;
    Point3* point;

    __forceinline void Set(float t, const Point3& p) const {
        *time = t;
        *point = p;
    }
    // where `start` is at its time when it moves with velocity
    __forceinline void SetMoving(float t, const Point3& velocity, const Point3& start) const {
        *time = t;
        *point = velocity;
        *point = {velocity.x * *time, velocity.y * *time, velocity.z * *time};
        *point = *point + start;
    }
};

// signed distance of a point from the plane
__forceinline float Distance(const Point3& normal, const Point3& point, float planeDistance) {
    return ni_math::Dot(point, normal) - planeDistance;
}

// Two corners on different sides of the plane, or one in it. Retail lets NaN through as a crossing.
__forceinline bool Crosses(float a, float b) { return !(a * b > 0.0f); }

// In the plane. Retail's test (ucomiss, jne) takes NaN for zero.
__forceinline bool IsZero(float distance) { return !(distance < 0.0f || distance > 0.0f); }

// The time a moving end with distances `before` and `after` reaches the plane.
__forceinline float CrossingTime(float before, float after, float deltaTime) {
    return before * deltaTime / (before - after);
}

// Two crossings found: the earlier first.
__forceinline int Sorted(const Hit& first, const Hit& second) {
    if (!(*first.time > *second.time))
        return 1;
    const float time = *first.time;
    *first.time = *second.time;
    *second.time = time;
    const Point3 point = *first.point;
    *first.point = *second.point;
    *second.point = point;
    return 1;
}

// Only one crossing: the second is the same.
__forceinline int Single(const Hit& first, const Hit& second) {
    *second.time = *first.time;
    *second.point = *first.point;
    return 1;
}
}

extern "C" int sub_140f41b30(float deltaTime /* src: GUESS (high) */, const Point3* normal /* src: GUESS (high) */, float planeDistance /* src: GUESS (high) */,
                             const Point3* velocity /* src: GUESS (high) */, const Point3* end0 /* src: GUESS (high) */, const Point3* end1 /* src: GUESS (high) */,
                             float* time0 /* src: GUESS (high) */, Point3* point0 /* src: GUESS (high) */, float* time1 /* src: GUESS (high) */,
                             Point3* point1 /* src: GUESS (high) */) {
    const Hit first = {time0, point0};
    const Hit second = {time1, point1};
    const Point3 travel = {deltaTime * velocity->x, deltaTime * velocity->y, deltaTime * velocity->z};  // src: GUESS (high)

    // the four corners: each end at the start and at the end of the step
    const float start0 = Distance(*normal, *end0, planeDistance);
    const float start1 = Distance(*normal, *end1, planeDistance);
    const float stop1 = Distance(*normal, travel + *end1, planeDistance);
    const float stop0 = Distance(*normal, travel + *end0, planeDistance);
    bool found = false;

    // the edge at the start
    if (Crosses(start1, start0)) {
        if (IsZero(start0) && IsZero(start1)) {
            *time0 = 0.0f;
            *time1 = 0.0f;
            first.SetMoving(*time0, *velocity, *end0);
            second.SetMoving(*time1, *velocity, *end1);
            return 1;
        }
        const float s = start0 / (start0 - start1);
        *time0 = 0.0f;
        found = true;
        *point0 = *end0;
        const Point3 between = {end1->x * s + end0->x * (1.0f - s), end1->y * s + end0->y * (1.0f - s), end1->z * s + end0->z * (1.0f - s)};
        *point0 = between;
        *point0 = {*time0 * velocity->x + between.x, *time0 * velocity->y + between.y, *time0 * velocity->z + between.z};
    }

    // the first end on its way
    if (Crosses(stop0, start0)) {
        if (IsZero(start0) && IsZero(stop0)) {
            *time0 = 0.0f;
            *time1 = deltaTime;
            first.SetMoving(*time0, *velocity, *end0);
            second.SetMoving(*time1, *velocity, *end0);
            return 1;
        }
        const float t = CrossingTime(start0, stop0, deltaTime);
        const Point3 at = *velocity * t + *end0;
        if (found) {
            second.Set(t, at);
            return Sorted(first, second);
        }
        first.Set(t, at);
        found = true;
    }

    // the second end on its way
    if (Crosses(stop1, start1)) {
        if (IsZero(start1) && IsZero(stop1)) {
            *time0 = 0.0f;
            *time1 = deltaTime;
            first.SetMoving(*time0, *velocity, *end1);
            second.SetMoving(*time1, *velocity, *end1);
            return 1;
        }
        const float t = CrossingTime(start1, stop1, deltaTime);
        const Point3 at = *velocity * t + *end1;
        if (found) {
            second.Set(t, at);
            return Sorted(first, second);
        }
        first.Set(t, at);
        found = true;
    }

    // the edge at the end
    if (!Crosses(stop1, stop0)) {
        if (!found)
            return 0;
        return Single(first, second);
    }
    if (IsZero(stop0) && IsZero(stop1)) {
        *time0 = deltaTime;
        *time1 = deltaTime;
        first.SetMoving(*time0, *velocity, *end0);
        second.SetMoving(*time1, *velocity, *end1);
        return 1;
    }
    const float s = stop0 / (stop0 - stop1);
    const Point3 at = {(travel.x + (1.0f - s) * end0->x) + s * end1->x, (travel.y + (1.0f - s) * end0->y) + s * end1->y,
                       (travel.z + (1.0f - s) * end0->z) + s * end1->z};
    if (found) {
        second.Set(deltaTime, at);
        return Sorted(first, second);
    }
    first.Set(deltaTime, at);
    return Single(first, second);
}
