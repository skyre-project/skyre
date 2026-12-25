// name: hkp3AxisSweep::mergeNewEndPointsY  // src: GUESS (confidence: medium) (merges sorted ends into the y axis)
// Puts sorted new ends of boxes into the y axis.
#include "havok_axis_sweep.h"

extern "C" void sub_140c11fc0(const hkp3AxisSweep__hkpBpAxis* axis, havok::AxisSweepNode* nodes, int newSize, const havok::AxisSweepEnd* added, int numAdded) {
    havok::MergeEndPoints<1>(axis, nodes, newSize, added, numAdded);
}
