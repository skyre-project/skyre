// name: NiSegment::GetPoint  // src: GUESS (confidence: medium) (evaluates the segment at a parameter; NiSegment is the FO4 name of the type)
// sub_140f4e950: the point of a segment at t, from its origin (0) to its end (1).
#include "ni_collision_shapes.h"

extern "C" ni_math::Point3* sub_140f4e950(const ni_collision::Segment* segment /* src: GUESS (high) */, ni_math::Point3* result /* src: GUESS (high) */,
                                          float t /* src: GUESS (high) */) {
    using namespace ni_math;
    *result = segment->direction * t + segment->origin;
    return result;
}
