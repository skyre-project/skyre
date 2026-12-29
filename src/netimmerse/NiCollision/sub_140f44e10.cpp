// name: NiSqrDistance::Face  // src: GUESS (confidence: medium) (the line-box distance of NiSqrDistance::Compute, sub_140f44490, calls it when the line runs towards a face of the box)
// sub_140f44e10: the part of the squared distance between an endless line and a box for a line that meets the plane of face
// axis0 first. In box coordinates: moves point onto the box, sets how far along the line the closest point lies and adds the
// squared distance to sqrDistance. pointMinusExtent is the line's point minus the corner of the box.
#include "ni_collision_shapes.h"

using namespace ni_collision;

namespace {
// the three axes, the face's first; the line's point and direction along them
struct Frame {
    const float* extent;
    float* point;
    const float* direction;
    const float* pointMinusExtent;
    int axis0, axis1, axis2;

    __forceinline float Extent(int i) const { return extent[i]; }
};

// the line misses the face near the edge along axis2, beside axis1; at the corner when cornerAllowed and the line passes it
__forceinline float NearEdge2(const Frame& f, float pointPlusExtent1, float pointPlusExtent2, float* sqrDistance, bool cornerAllowed) {
    const float d0 = f.direction[f.axis0], d1 = f.direction[f.axis1], d2 = f.direction[f.axis2];
    const float pointMinusExtent0 = f.pointMinusExtent[f.axis0];
    const float lengthSquared = d0 * d0 + d1 * d1;  // src: GUESS (high)
    const float inner = d1 * pointPlusExtent1 + d0 * pointMinusExtent0;  // src: GUESS (medium)
    const float fullLengthSquared = d2 * d2 + lengthSquared;  // src: GUESS (high)
    const float rest = pointPlusExtent1 * pointPlusExtent1 + pointMinusExtent0 * pointMinusExtent0;  // src: GUESS (medium)
    const float along = pointPlusExtent2 * lengthSquared - d2 * inner;  // src: GUESS (medium)

    f.point[f.axis0] = f.Extent(f.axis0);
    f.point[f.axis1] = -f.Extent(f.axis1);
    if (cornerAllowed && along < 0.0f) {
        const float numerator = pointPlusExtent2 * d2 + inner;
        const float t = -(numerator / fullLengthSquared);
        *sqrDistance = rest + pointPlusExtent2 * pointPlusExtent2 + numerator * t + *sqrDistance;
        f.point[f.axis2] = -f.Extent(f.axis2);
        return t;
    }
    if (along > (lengthSquared + lengthSquared) * f.Extent(f.axis2)) {
        const float pointMinusExtent2 = f.pointMinusExtent[f.axis2];
        const float numerator = pointMinusExtent2 * d2 + inner;
        const float t = -(numerator / fullLengthSquared);
        *sqrDistance = pointMinusExtent2 * pointMinusExtent2 + rest + numerator * t + *sqrDistance;
        f.point[f.axis2] = f.Extent(f.axis2);
        return t;
    }
    const float shift = along / lengthSquared;  // src: GUESS (medium)
    const float moved = pointPlusExtent2 - shift;  // src: GUESS (medium)
    const float numerator = d2 * moved + inner;
    const float t = -(numerator / fullLengthSquared);
    *sqrDistance = moved * moved + rest + numerator * t + *sqrDistance;
    f.point[f.axis2] = shift - f.Extent(f.axis2);
    return t;
}

// the line misses the face near the edge along axis1, beside axis2
__forceinline float NearEdge1(const Frame& f, float pointPlusExtent1, float pointPlusExtent2, float* sqrDistance) {
    const float d0 = f.direction[f.axis0], d1 = f.direction[f.axis1], d2 = f.direction[f.axis2];
    const float pointMinusExtent0 = f.pointMinusExtent[f.axis0];
    const float lengthSquared = d0 * d0 + d2 * d2;  // src: GUESS (high)
    const float other = pointPlusExtent2 * d2;  // src: GUESS (medium)
    const float facing = pointMinusExtent0 * d0;  // src: GUESS (medium)
    const float fullLengthSquared = d1 * d1 + lengthSquared;  // src: GUESS (high)
    const float along = pointPlusExtent1 * lengthSquared - (other + facing) * d1;  // src: GUESS (medium)

    f.point[f.axis0] = f.Extent(f.axis0);
    float t;
    if (along > (lengthSquared + lengthSquared) * f.Extent(f.axis1)) {
        const float pointMinusExtent1 = f.pointMinusExtent[f.axis1];
        const float numerator = pointMinusExtent1 * d1 + facing + other;
        t = -(numerator / fullLengthSquared);
        *sqrDistance = pointMinusExtent1 * pointMinusExtent1 + pointMinusExtent0 * pointMinusExtent0 + pointPlusExtent2 * pointPlusExtent2 + numerator * t + *sqrDistance;
        f.point[f.axis1] = f.Extent(f.axis1);
    } else {
        const float shift = along / lengthSquared;  // src: GUESS (medium)
        const float moved = pointPlusExtent1 - shift;  // src: GUESS (medium)
        const float numerator = d1 * moved + facing + other;
        t = -(numerator / fullLengthSquared);
        *sqrDistance = moved * moved + pointMinusExtent0 * pointMinusExtent0 + pointPlusExtent2 * pointPlusExtent2 + numerator * t + *sqrDistance;
        f.point[f.axis1] = shift - f.Extent(f.axis1);
    }
    f.point[f.axis2] = -f.Extent(f.axis2);
    return t;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140f44e10(const Box* box /* src: GUESS (high) */, int axis0 /* src: GUESS (high) */, int axis1 /* src: GUESS (high) */,
                              int axis2 /* src: GUESS (high) */, float* point /* src: GUESS (high) */, const float* direction /* src: GUESS (high) */,
                              const float* pointMinusExtent /* src: GUESS (high) */, float* t /* src: GUESS (high) */, float* sqrDistance /* src: GUESS (high) */) {
    const Frame f = {box->extent, point, direction, pointMinusExtent, axis0, axis1, axis2};
    const float pointPlusExtent1 = box->extent[axis1] + point[axis1];  // src: GUESS (high)
    const float pointPlusExtent2 = box->extent[axis2] + point[axis2];  // src: GUESS (high)
    const float dirAxis = direction[axis0];
    const float pointMinusExtent0 = pointMinusExtent[axis0];
    const bool beside1 = pointPlusExtent1 * dirAxis < pointMinusExtent0 * direction[axis1];  // src: GUESS (medium)
    const bool beside2 = dirAxis * pointPlusExtent2 < pointMinusExtent0 * direction[axis2];  // src: GUESS (medium)

    if (!beside1 && !beside2) {
        // the line meets the face itself
        point[axis0] = box->extent[axis0];
        const float inverse = 1.0f / dirAxis;
        point[axis1] = point[axis1] - pointMinusExtent0 * direction[axis1] * inverse;
        point[axis2] = point[axis2] - pointMinusExtent0 * direction[axis2] * inverse;
        *t = -(inverse * pointMinusExtent0);
        return;
    }
    if (!beside1) {
        *t = NearEdge1(f, pointPlusExtent1, pointPlusExtent2, sqrDistance);
        return;
    }
    if (!beside2) {
        *t = NearEdge2(f, pointPlusExtent1, pointPlusExtent2, sqrDistance, false);
        return;
    }
    const float lengthSquared = dirAxis * dirAxis + direction[axis2] * direction[axis2];
    const float along1 = pointPlusExtent1 * lengthSquared - (pointPlusExtent2 * direction[axis2] + dirAxis * pointMinusExtent0) * direction[axis1];
    if (along1 >= 0.0f)
        *t = NearEdge1(f, pointPlusExtent1, pointPlusExtent2, sqrDistance);
    else
        *t = NearEdge2(f, pointPlusExtent1, pointPlusExtent2, sqrDistance, true);
}
