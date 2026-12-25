// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::splitBranch  // src: GUESS (confidence: medium) (sub_1411343e0 divides the leaves of a node with it)
// Divides a range of boxes in two at the middle of its longest side.
#include "havok_aabb_tree_build.h"

using namespace havok;

extern "C" void sub_141130820(const hkAabb* bounds, const hkAabb* boxes, clib::hkArrayOf<unsigned>* order, int first, int count, hkAabb* firstBounds,
                              hkAabb* secondBounds, int* firstCount, int* secondCount) {
    SplitBranch(bounds, boxes, order, (unsigned)first, count, firstBounds, secondBounds, firstCount, secondCount);
}
