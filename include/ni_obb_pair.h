// ni_obb_pair.h -- two boxes of NetImmerse OBB trees that move with their trees, as ni_box_pair.h takes them.
#pragma once
#include "ni_box_pair.h"
#include "ni_obb_tree.h"

namespace ni_collision {

// the second box as seen from the first one, during the time step of the first tree
struct OBBoxMovement {
    Point3 offset;
    Point3 velocity;
    float deltaTime;

    __forceinline OBBoxMovement(const OBBox& box0, const OBBox& box1) : deltaTime(box0.root->deltaTime)
    {
        using namespace ni_math;
        offset = box1.worldCenter - box0.worldCenter;
        velocity = box1.root->velocity - box0.root->velocity;
    }

    __forceinline Distance Along(const Point3& axis) const
    {
        const float start = ni_math::Dot(axis, offset);
        return { start, ni_math::Dot(axis, velocity) * deltaTime + start };
    }
};

struct PositiveExtent {
    float extent[3];

    explicit __forceinline PositiveExtent(const OBBox& box)
    {
        for (int i = 0; i < 3; ++i)
            extent[i] = fabsf(box.worldExtent[i]);
    }
};

}  // namespace ni_collision
