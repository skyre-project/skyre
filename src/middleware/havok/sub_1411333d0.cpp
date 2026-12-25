// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::buildBranch  // src: GUESS (confidence: medium) (the tree's build and rebuild call it with all leaves)
// Makes the nodes below one for two or more boxes.
// stack note: the two boxes that sub_14112fa20 (splitBranch) fills are uninitialised before the call, as in retail. It writes them before
// it reads them, and nothing behind them.
#include "havok_aabb_tree_build.h"

using namespace havok;
using Node = AabbTreeNode16;

extern "C" Node* hkAabbTreeNodeManager_allocNode_36120(AabbTreeNodes<Node>* pool, Node** rootNode, unsigned short* rootIndex, unsigned short* index);  // 141136120: allocNode
extern "C" void hkAabbTree_splitBranch_2fa20(const hkAabb* bounds, const QuantizedAabb* boxes, clib::hkArrayOf<unsigned short>* order, unsigned short first, int count, hkAabb* firstBounds,
                                             hkAabb* secondBounds, int* firstCount, int* secondCount);  // splitBranch

extern "C" void sub_1411333d0(AabbTree<Node>* self, const QuantizedAabb* boxes, const void* const* userData, int count, Node* node, clib::hkArrayOf<unsigned short>* leaves,
                              bool usesOldLeaves) {
    BuildBranches(self, boxes, userData, count, node, leaves, usesOldLeaves, hkAabbTreeNodeManager_getNode_Aabb16_35e30, hkAabbTreeNodeManager_allocNode_36120, hkAabbTree_splitBranch_2fa20);
}
