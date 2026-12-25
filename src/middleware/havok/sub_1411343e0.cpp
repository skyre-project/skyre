// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::buildBranch  // src: GUESS (confidence: medium) (the tree's build and rebuild call it with all leaves)
// Makes the nodes below one for two or more boxes.
#include "havok_aabb_tree_build.h"

using namespace havok;
using Node = AabbTreeNode32;

extern "C" Node* hkAabbTreeNodeManager_allocNode_36230(AabbTreeNodes<Node>* pool, Node** rootNode, unsigned* rootIndex, unsigned* index);  // 141136230: allocNode
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_splitBranch(const hkAabb* bounds, const hkAabb* boxes, clib::hkArrayOf<unsigned>* order, int first, int count, hkAabb* firstBounds,
                                                                         hkAabb* secondBounds, int* firstCount, int* secondCount);  // splitBranch

extern "C" void sub_1411343e0(AabbTree<Node>* self, const hkAabb* boxes, const void* const* userData, int count, Node* node, clib::hkArrayOf<unsigned>* leaves,
                              bool usesOldLeaves) {
    BuildBranches(self, boxes, userData, count, node, leaves, usesOldLeaves, hkAabbTreeNodeManager_getNode, hkAabbTreeNodeManager_allocNode_36230, hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_splitBranch);
}
