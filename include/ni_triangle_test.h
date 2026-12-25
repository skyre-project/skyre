// ni_triangle_test.h -- the same test of two moving triangles as in ni_triangle_sweep.h, for callers that only ask whether they
// touch: every axis is a yes or no. sub_140f26950 runs the axes.
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "ni_triangle_sweep.h"

namespace tritest {

using namespace trisweep;

struct Range {
    float low, high;
};
__forceinline Range Between(float a, float b) { return a < b ? Range{ a, b } : Range{ b, a }; }
__forceinline Range Around(float a, float b, float c) {
    const Range range = Between(a, b);
    return { c < range.low ? c : range.low, c > range.high ? c : range.high };
}

// False when a gap on an axis stays open until the end.
__forceinline bool Meet(const Test* test, const Range& first, const Range& second, float speed) {
    if (second.low > first.high)
        return speed * test->endTime + second.low <= first.high;
    return second.high >= first.low || speed * test->endTime + second.high >= first.low;
}

// The part of a triangle from its first corner on, along an axis where the first edge has no length.
__forceinline Range Edges(const float* parts) { return Around(0.0f, parts[0], parts[1]); }
__forceinline Range Edges(const float* parts, float from) { return Around(from, from + parts[0], from + parts[1]); }

// Works out a triangle's normal and what the other triangle and the way are along it.
__forceinline void MakeNormal(Test* test, int triangle) {
    Triangle& self = test->triangles[triangle];
    const Triangle& other = test->triangles[1 - triangle];
    self.normal = Cross(self.edges[0], self.edges[1]);
    self.otherEdges[0] = Dot(self.normal, other.edges[0]);
    self.otherEdges[1] = Dot(self.normal, other.edges[1]);
    self.distance = Dot(self.normal, test->offset);
    self.speed = Dot(self.normal, test->velocity);
}

}  // namespace tritest
