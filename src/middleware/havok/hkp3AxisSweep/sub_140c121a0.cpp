// name: hkp3AxisSweep::mergeNewEndPointsX  // src: GUESS (confidence: medium) (merges sorted ends into the x axis)
// Puts sorted new ends of boxes into the x axis.
#include "havok_axis_sweep.h"

extern "C" void sub_140c121a0(const hkp3AxisSweep__hkpBpAxis* axis, havok::AxisSweepNode* nodes, int newSize, const havok::AxisSweepEnd* added, int numAdded) {
    havok::MergeEndPoints<0>(axis, nodes, newSize, added, numAdded);
}
