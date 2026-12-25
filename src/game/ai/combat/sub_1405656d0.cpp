// name: GetSquaredSegmentDistance  // src: GUESS (confidence: high) (the usual closest points of two segments, both ends clamped; sub_140568fd0 compares it with the squared sum of two radii)
// The square of the shortest distance between two line segments.
#include "ni_math.h"

using ni_math::Point3;

namespace {
struct Segment {  // src: SHAPE
    Point3 start;
    Point3 way;                         // 0C
    float squaredLength;                // 18  of way
};

// y first: the order retail adds in
__forceinline float Product(const Point3& a, const Point3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
__forceinline float Clamp(float part) {
    part = part > 0.0f ? part : 0.0f;
    return part < 1.0f ? part : 1.0f;
}
}

extern "C" float sub_1405656d0(const Segment* a, const Segment* b) {
    using namespace ni_math;
    const Point3 between = a->start - b->start;
    const float both = Product(a->way, b->way);
    const float alongA = Product(between, a->way);
    const float alongB = Product(between, b->way);
    const float denominator = b->squaredLength * a->squaredLength - both * both;
    float partA = 0.0f;
    if (denominator > 1e-4f)  // not parallel
        partA = Clamp((alongB * both - b->squaredLength * alongA) / denominator);
    float partB = partA * both + alongB;
    if (partB < 0.0f) {
        partB = 0.0f;
        partA = Clamp(-(alongA / a->squaredLength));
    } else if (partB > b->squaredLength) {
        partB = 1.0f;
        partA = Clamp((both - alongA) / a->squaredLength);
    } else {
        partB /= b->squaredLength;
    }
    const Point3 way = (a->way * partA + a->start) - (b->way * partB + b->start);
    return Product(way, way);
}
