// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::splitBranch  // src: GUESS (confidence: medium) (sub_1411333d0 divides the leaves of a node with it)
// Divides a range of boxes in two at the middle of its longest side.
#include "havok_aabb_tree_build.h"

using namespace havok;

extern "C" void sub_14112fa20(const hkAabb* bounds, const QuantizedAabb* boxes, clib::hkArrayOf<unsigned short>* order, unsigned short first, int count,
                              hkAabb* firstBounds, hkAabb* secondBounds, int* firstCount, int* secondCount) {
    SplitBranch(bounds, boxes, order, first, count, firstBounds, secondBounds, firstCount, secondCount);
}
