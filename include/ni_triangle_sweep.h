// ni_triangle_sweep.h -- the test of two moving triangles against each other by separating axes: on each axis both triangles
// become an interval, and the time at which the last gap closes is the time of contact. sub_140f274e0 runs the axes one by one.
// src: GUESS (confidence: high) for the helpers and fields (what the code does)
#pragma once
#include <stddef.h>
#include "types/_nested.h"

namespace trisweep {

using Point3 = clib::NiPoint3;

struct Triangle {
    Point3 edges[2];             // 00  from the first corner to the second and the third
    Point3 normal;               // 18
    Point3 inner[3];             // 24  normal x edge: at right angles to an edge and inside the plane
    float normalSquared;         // 48
    float otherEdges[3];         // 4C  the other triangle's edges along the normal; the third is second - first
    float distance;              // 58  between the first corners, along the normal
    float speed;                 // 5C
    float innerDistance[3];      // 60  the same along the inner axes
    float innerSpeed[3];         // 6C
    float innerOtherEdges[3][3];  // 78
};
static_assert(sizeof(Triangle) == 0x9C, "triangle layout");

struct Interval {  // the three corners along an axis, the lowest first
    float values[3];
    int corners[3];
};

struct Body {
    const Point3* corners[3];
    const Point3* velocity;  // 18
};

struct Test {
    Body bodies[2];
    Point3 offset;              // 40  from the first triangle's first corner to the second one's
    Point3 velocity;            // 4C  of the second triangle, seen from the first
    Point3 normalsCross;        // 58
    float normalsCrossSquared;  // 64
    Point3 edgeCross[2][2];     // 68
    float edgeDistance[3][3];   // 98
    float edgeSpeed[3][3];      // BC
    Triangle triangles[2];      // E0, 17C
    int contactAxis;            // 218  a bit for each axis
    float contactValues[2][3];  // 21C  for each triangle, as in Interval
    int contactCorners[2][3];   // 234
    float endTime;              // 24C
    float contactTime;          // 250
    Point3 contactPoint;        // 254
};
static_assert(offsetof(Test, triangles) == 0xE0 && offsetof(Test, contactAxis) == 0x218 && sizeof(Test) == 0x260, "test layout");

__forceinline float Dot(const Point3& a, const Point3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
__forceinline float SquaredLength(const Point3& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
__forceinline Point3 Cross(const Point3& a, const Point3& b) { return { a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x }; }

__forceinline Interval Sort(float a, float b, float c) {
    if (a <= b) {
        if (b <= c)
            return { { a, b, c }, { 0, 1, 2 } };
        if (a <= c)
            return { { a, c, b }, { 0, 2, 1 } };
        return { { c, a, b }, { 2, 0, 1 } };
    }
    if (a <= c)
        return { { b, a, c }, { 1, 0, 2 } };
    if (b <= c)
        return { { b, c, a }, { 1, 2, 0 } };
    return { { c, b, a }, { 2, 1, 0 } };
}

// Notes the time the gap on an axis closes, if it is the last so far.
__forceinline void NoteContact(Test* test, int axis, const Interval& first, const Interval& second, float time) {
    if (!(time > test->contactTime))
        return;
    test->contactTime = time;
    test->contactAxis = axis;
    for (int i = 0; i < 3; ++i) {
        test->contactValues[0][i] = first.values[i];
        test->contactValues[1][i] = second.values[i];
        test->contactCorners[0][i] = first.corners[i];
        test->contactCorners[1][i] = second.corners[i];
    }
}

// False when the triangles stay apart on the axis until the end. timeToClose(from, to) is the time the way takes.
template <class TimeToClose>
__forceinline bool TestAxis(Test* test, int axis, const Interval& first, const Interval& second, float speed, TimeToClose timeToClose) {
    if (second.values[0] > first.values[2]) {
        if (speed * test->endTime + second.values[0] > first.values[2])
            return false;
        NoteContact(test, axis, first, second, timeToClose(second.values[0], first.values[2]));
    } else if (second.values[2] < first.values[0]) {
        if (speed * test->endTime + second.values[2] < first.values[0])
            return false;
        NoteContact(test, axis, first, second, timeToClose(second.values[2], first.values[0]));
    }
    return true;
}

__forceinline bool TestAxis(Test* test, int axis, const Interval& first, const Interval& second, float speed) {
    return TestAxis(test, axis, first, second, speed, [=](float from, float to) { return (to - from) / speed; });
}

// Works out the axis at right angles to an edge of each triangle, with the distance and the speed along it.
__forceinline void MakeEdgeAxis(Test* test, int edge, int otherEdge) {
    Point3& axis = test->edgeCross[edge][otherEdge];
    axis = Cross(test->triangles[0].edges[edge], test->triangles[1].edges[otherEdge]);
    test->edgeDistance[edge][otherEdge] = Dot(axis, test->offset);
    test->edgeSpeed[edge][otherEdge] = Dot(axis, test->velocity);
}

// Works out a triangle's axis at right angles to one of its edges and to its normal, for triangles that are parallel.
__forceinline void MakeInnerAxis(Test* test, int triangle, int edge) {
    Triangle& self = test->triangles[triangle];
    const Triangle& other = test->triangles[1 - triangle];
    Point3& axis = self.inner[edge];
    axis = Cross(self.normal, self.edges[edge]);
    self.innerOtherEdges[edge][0] = Dot(axis, other.edges[0]);
    self.innerOtherEdges[edge][1] = Dot(axis, other.edges[1]);
    self.innerDistance[edge] = Dot(axis, test->offset);
    self.innerSpeed[edge] = Dot(axis, test->velocity);
}

}  // namespace trisweep
