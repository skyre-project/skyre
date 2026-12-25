// name: hkp3AxisSweep::getAabbFromNode  // src: LE_MAP (?getAabbFromNode@hkp3AxisSweep@@IBEXABVhkpBpNode@1@AAVhkAabb@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Computes the world-space box of an object from the sorted end points that its broad-phase node refers to.
#include <intrin.h>
#include "types/hkp3AxisSweep.h"
#include "types/hkp3AxisSweep__hkpBpEndPoint.h"
#include "types/hkp3AxisSweep__hkpBpNode.h"

extern "C" void sub_140c11e80(const hkp3AxisSweep* self, const hkp3AxisSweep__hkpBpNode* node, hkAabb* box) {
    const float unitX = 1.0f / self->scale.x;
    const float unitY = 1.0f / self->scale.y;
    const float unitZ = 1.0f / self->scale.z;
    const auto* endPointsX = self->axis[0].endPoints.items;
    const auto* endPointsY = self->axis[1].endPoints.items;
    const auto* endPointsZ = self->axis[2].endPoints.items;
    const __m128 offset = (const __m128&)self->offsetLow;

    const __m128 low = _mm_set_ps(0.0f, endPointsZ[node->min_z].value * unitZ, endPointsY[node->min_y].value * unitY,
                                  endPointsX[node->min_x].value * unitX);
    const __m128 high = _mm_set_ps(0.0f, endPointsZ[node->max_z].value * unitZ, endPointsY[node->max_y].value * unitY,
                                   endPointsX[node->max_x].value * unitX);
    (__m128&)box->max = _mm_sub_ps(high, offset);
    (__m128&)box->min = _mm_sub_ps(low, offset);
}
