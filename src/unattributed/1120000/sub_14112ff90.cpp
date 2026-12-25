// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::splitBranch  // src: GUESS (confidence: medium) (sub_141133940 divides the leaves of a node with it)
// Divides a range of boxes in two at the middle of its longest side.
#include "havok_aabb_tree_build.h"

using namespace havok;

extern "C" void sub_14112ff90(const hkAabb* bounds, const QuantizedAabb* boxes, clib::hkArrayOf<unsigned>* order, int first, int count, hkAabb* firstBounds,
                              hkAabb* secondBounds, int* firstCount, int* secondCount) {
    SplitBranch(bounds, boxes, order, (unsigned)first, count, firstBounds, secondBounds, firstCount, secondCount);
}
