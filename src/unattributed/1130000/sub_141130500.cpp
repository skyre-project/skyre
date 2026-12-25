// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::splitBranch  // src: GUESS (confidence: medium) (sub_141133ed0 divides the leaves of a node with it)
// Divides a range of boxes in two at the middle of its longest side.
#include "havok_aabb_tree_build.h"

using namespace havok;

extern "C" void sub_141130500(const hkAabb* bounds, const hkAabb* boxes, clib::hkArrayOf<unsigned short>* order, unsigned short first, int count,
                              hkAabb* firstBounds, hkAabb* secondBounds, int* firstCount, int* secondCount) {
    SplitBranch(bounds, boxes, order, first, count, firstBounds, secondBounds, firstCount, secondCount);
}
