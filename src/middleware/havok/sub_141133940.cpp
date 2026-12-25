// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::buildBranch  // src: GUESS (confidence: medium) (the tree's build and rebuild call it with all leaves)
// Makes the nodes below one for two or more boxes.
#include "havok_aabb_tree_build.h"

using namespace havok;
using Node = AabbTreeNodeMixed;

extern "C" Node* hkAabbTreeNodeManager_allocNode_36180(AabbTreeNodes<Node>* pool, Node** rootNode, unsigned* rootIndex, unsigned* index);  // 141136180: allocNode
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_splitBranch(const hkAabb* bounds, const QuantizedAabb* boxes, clib::hkArrayOf<unsigned>* order, int first, int count, hkAabb* firstBounds,
                                                                           hkAabb* secondBounds, int* firstCount, int* secondCount);  // splitBranch

extern "C" void sub_141133940(AabbTree<Node>* self, const QuantizedAabb* boxes, const void* const* userData, int count, Node* node, clib::hkArrayOf<unsigned>* leaves,
                              bool usesOldLeaves) {
    BuildBranches(self, boxes, userData, count, node, leaves, usesOldLeaves, hkAabbTreeNodeManager_getNode_Aabb16_35e50, hkAabbTreeNodeManager_allocNode_36180, hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_splitBranch);
}
