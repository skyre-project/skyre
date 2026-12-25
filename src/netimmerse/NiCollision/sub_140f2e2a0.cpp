// name: NiBoxBV::BoxBoxTestIntersect  // src: FO4_PDB (NiBoxBV::BoxBoxTestIntersect(float, const NiBoundingVolume&, const NiPoint3&, const NiBoundingVolume&, const NiPoint3&))
// sub_140f2e2a0: whether two boxes that move in straight lines touch each other within the given time.
#include "ni_box_pair.h"

using namespace ni_collision;

namespace {
struct Movement {
    Point3 startOffset;  // from the first box to the second
    Point3 endOffset;

    __forceinline Distance Along(const Point3& axis) const { return {ni_math::Dot(axis, startOffset), ni_math::Dot(axis, endOffset)}; }
};
}

extern "C" bool sub_140f2e2a0(float time /* src: GUESS (high) */, const BoxVolume* volume0 /* src: GUESS (high) */, const Point3* velocity0 /* src: GUESS (high) */,
                              const BoxVolume* volume1 /* src: GUESS (high) */, const Point3* velocity1 /* src: GUESS (high) */) {
    using namespace ni_math;
    const Box& box0 = volume0->box;
    const Box& box1 = volume1->box;
    const Point3 velocity = *velocity1 - *velocity0;
    const Point3 offset = box1.center - box0.center;
    const Movement movement = {offset, velocity * time + offset};

    const BoxPair pair(box0.axis, box1.axis);
    return !pair.IsSeparatedByAxes(movement, box0.extent, box1.extent) && !pair.IsSeparatedByMovement(offset, velocity, box0.extent, box1.extent);
}
