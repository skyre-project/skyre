// name: NiOBBLeaf::FindIntersection  // src: FO4_PDB (order: between 140f41360 and 140f42c60; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 586, here 724)
// sub_140f42980: finds out whether two moving triangles hit each other during the time step, and when and where first.
#include <float.h>
#include "ni_obb_tree.h"

using namespace ni_collision;

// tests the edges of one triangle against another one that stands still; the velocity is that of the first one relative to it
extern "C" int NiOBBLeaf_FindIntersection_42790(Point3** triangle, Point3** restingTriangle, const Point3* velocity, float deltaTime, float* time, Point3* point);  // 140f42790

namespace {
struct Hit {
    float time;
    Point3 point;  // where the resting triangle was not moved yet

    // the resting triangle moves with its root after all
    __forceinline Point3 WorldPoint(const NiOBBRoot& restingRoot) const {
        using namespace ni_math;
        return restingRoot.velocity * time + point;
    }
};
}

extern "C" int sub_140f42980(OBBLeaf* leaf0 /* src: GUESS (high) */, OBBLeaf* leaf1 /* src: GUESS (high) */, float* time /* src: GUESS (high) */,
                             Point3* point /* src: GUESS (high) */) {
    using namespace ni_math;
    const NiOBBRoot& root0 = *leaf0->box.root;
    const NiOBBRoot& root1 = *leaf1->box.root;

    Hit hit0 = {FLT_MAX, {0.0f, 0.0f, 0.0f}};
    Point3 velocity = root0.velocity - root1.velocity;
    const int found0 = NiOBBLeaf_FindIntersection_42790(leaf0->worldVertex, leaf1->worldVertex, &velocity, root0.deltaTime, &hit0.time, &hit0.point);

    Hit hit1 = {FLT_MAX, {0.0f, 0.0f, 0.0f}};
    velocity = root1.velocity - root0.velocity;
    const int found1 = NiOBBLeaf_FindIntersection_42790(leaf1->worldVertex, leaf0->worldVertex, &velocity, root0.deltaTime, &hit1.time, &hit1.point);

    if (found0 && (!found1 || hit0.time <= hit1.time)) {
        *time = hit0.time;
        *point = hit0.WorldPoint(root1);
        return 1;
    }
    if (found1) {
        *time = hit1.time;
        *point = hit1.WorldPoint(root0);
        return 1;
    }
    return 0;
}
