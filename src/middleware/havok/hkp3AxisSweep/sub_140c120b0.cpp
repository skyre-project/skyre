// name: hkp3AxisSweep::mergeNewEndPointsZ  // src: GUESS (confidence: medium) (merges sorted ends into the z axis)
// Puts sorted new ends of boxes into the z axis.
#include "havok_axis_sweep.h"

extern "C" void sub_140c120b0(const hkp3AxisSweep__hkpBpAxis* axis, havok::AxisSweepNode* nodes, int newSize, const havok::AxisSweepEnd* added, int numAdded) {
    havok::MergeEndPoints<2>(axis, nodes, newSize, added, numAdded);
}
