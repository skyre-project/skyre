// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::buildBranch  // src: GUESS (confidence: medium) (the tree's build and rebuild call it with all leaves)
// Makes the nodes below one for two or more boxes.
#include "havok_aabb_tree_build.h"

using namespace havok;
using Node = AabbTreeNodeFull16;

extern "C" Node* hkAabbTreeNodeManager_allocNode_361d0(AabbTreeNodes<Node>* pool, Node** rootNode, unsigned short* rootIndex, unsigned short* index);  // 1411361d0: allocNode
extern "C" void hkAabbTree_splitBranch_30500(const hkAabb* bounds, const hkAabb* boxes, clib::hkArrayOf<unsigned short>* order, unsigned short first, int count, hkAabb* firstBounds,
                                             hkAabb* secondBounds, int* firstCount, int* secondCount);  // splitBranch

extern "C" void sub_141133ed0(AabbTree<Node>* self, const hkAabb* boxes, const void* const* userData, int count, Node* node, clib::hkArrayOf<unsigned short>* leaves,
                              bool usesOldLeaves) {
    BuildBranches(self, boxes, userData, count, node, leaves, usesOldLeaves, hkAabbTreeNodeManager_getNode_Size48, hkAabbTreeNodeManager_allocNode_361d0, hkAabbTree_splitBranch_30500);
}
