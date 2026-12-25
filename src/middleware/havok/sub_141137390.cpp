// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, u16>::unlinkLeaf  // src: GUESS (confidence: medium) (sub_1411370b0 removes a leaf with it)
// Takes a leaf out of the tree.
#include "havok_aabb_tree_unlink.h"

using namespace havok;

extern "C" AabbTreeNode16* sub_141135e20(AabbTreeNodes<AabbTreeNode16>* pool, unsigned short index);  // the same as sub_141135e30

extern "C" AabbTreeNode16* sub_141137390(AabbTree<AabbTreeNode16>* self, unsigned short leaf, unsigned short* freeNode) {
    return UnlinkLeaf(self, sub_141135e20(&self->pool, leaf), leaf, freeNode, [=](unsigned short i) { return hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->pool, i); });
}
