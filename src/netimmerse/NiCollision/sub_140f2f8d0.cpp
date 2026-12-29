// name: NiBoxBV::BoxTriTestIntersect  // src: FO4_PDB (NiBoxBV::BoxTriTestIntersect(float, const NiBoundingVolume&, const NiPoint3&, const NiPoint3&, const NiPoint3&, const NiPoint3&, const NiPoint3&))
// sub_140f2f8d0: whether a box and a triangle that move in straight lines touch each other within the given time. They miss
// each other when some axis keeps them apart during the whole time.
#include <math.h>
#include "ni_collision_shapes.h"

using namespace ni_collision;

namespace {
using namespace ni_math;

// the shadow of the triangle on an axis, as distances from the box's centre
struct Shadow {
    float corner;  // the triangle's first corner
    float lowest;  // the corners that lie furthest from the first one on either side, relative to it
    float highest;
    float movement;  // until the end of the time

    __forceinline bool IsBeyond(float radius) const {
        if (corner > radius)
            return corner + lowest > radius && movement + (corner + lowest) > radius;
        if (corner < -radius)
            return corner + highest < -radius && movement + (corner + highest) < -radius;
        return false;
    }
};

__forceinline float Lower(float a, float b) { return b < a ? b : a; }
__forceinline float Higher(float a, float b) { return b > a ? b : a; }

// the two other corners at the given distances from the first one
__forceinline Shadow MakeShadow(float corner, float corner1, float corner2, float movement) {
    return {corner, Lower(0.0f, Lower(corner1, corner2)), Higher(0.0f, Higher(corner1, corner2)), movement};
}

// an axis at right angles to an edge: two corners coincide, so that only one other corner is left
__forceinline Shadow MakeShadow(float corner, float otherCorner, float movement) {
    return {corner, Lower(0.0f, otherCorner), Higher(0.0f, otherCorner), movement};
}

__forceinline float Reach(float x, float y, float z, const float* extent) {
    return fabsf(extent[0] * x) + fabsf(extent[1] * y) + fabsf(extent[2] * z);
}

__forceinline int Next(int axis) { return axis == 2 ? 0 : axis + 1; }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140f2f8d0(float time /* src: GUESS (high) */, const BoxVolume* volume /* src: GUESS (high) */, const Point3* boxVelocity /* src: GUESS (high) */,
                              const Point3* vertex0 /* src: GUESS (high) */, const Point3* vertex1 /* src: GUESS (high) */, const Point3* vertex2 /* src: GUESS (high) */,
                              const Point3* triangleVelocity /* src: GUESS (high) */) {
    const Box& box = volume->box;
    const Point3 velocity = *triangleVelocity - *boxVelocity;
    const Point3 edge0 = *vertex1 - *vertex0;
    const Point3 edge1 = *vertex2 - *vertex0;
    const Point3 offset = *vertex0 - box.center;
    const Point3 normal = Cross(edge0, edge1);

    float normalAlong[3];  // src: GUESS (high) the triangle's normal in the axes of the box
    for (int i = 0; i < 3; ++i)
        normalAlong[i] = Dot(normal, box.axis[i]);
    if (MakeShadow(Dot(offset, normal), 0.0f, Dot(velocity, normal) * time).IsBeyond(Reach(normalAlong[0], normalAlong[1], normalAlong[2], box.extent)))
        return false;

    float edge0Along[3], edge1Along[3];  // src: GUESS (high) the edges in the axes of the box
    for (int i = 0; i < 3; ++i) {
        const Point3& axis = box.axis[i];
        edge0Along[i] = Dot(axis, edge0);
        edge1Along[i] = Dot(axis, edge1);
        if (MakeShadow(Dot(offset, axis), edge0Along[i], edge1Along[i], Dot(velocity, axis) * time).IsBeyond(box.extent[i]))
            return false;
    }

    for (int i = 0; i < 3; ++i) {
        const int nextAxis = Next(i), i2 = Next(nextAxis);
        const Point3 axis0 = Cross(box.axis[i], edge0);
        const Point3 axis1 = Cross(box.axis[i], edge1);
        const float corner0 = Dot(offset, axis0);
        const float corner1 = Dot(offset, axis1);
        const float speed0 = Dot(velocity, axis0);
        const float speed1 = Dot(velocity, axis1);
        const auto reach = [&](float along1, float along2) { return fabsf(box.extent[i2] * along1) + fabsf(box.extent[nextAxis] * along2); };

        if (MakeShadow(corner0, normalAlong[i], speed0 * time).IsBeyond(reach(edge0Along[nextAxis], edge0Along[i2])))
            return false;
        if (MakeShadow(corner1, -normalAlong[i], speed1 * time).IsBeyond(reach(edge1Along[nextAxis], edge1Along[i2])))
            return false;
        // the third edge is edge1 - edge0
        if (MakeShadow(corner1 - corner0, -normalAlong[i], (speed1 - speed0) * time).IsBeyond(reach(edge1Along[nextAxis] - edge0Along[nextAxis], edge1Along[i2] - edge0Along[i2])))
            return false;
    }
    return true;
}
