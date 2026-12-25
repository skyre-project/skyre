// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, u16>::unlinkLeaf  // src: GUESS (confidence: medium) (sub_141137180 removes a leaf with it)
// Takes a leaf out of the tree.
#include "havok_aabb_tree_unlink.h"

using namespace havok;

extern "C" AabbTreeNodeFull16* sub_141135e60(AabbTreeNodes<AabbTreeNodeFull16>* pool, unsigned short index);  // the same as sub_141135e70

extern "C" AabbTreeNodeFull16* sub_141137920(AabbTree<AabbTreeNodeFull16>* self, unsigned short leaf, unsigned short* freeNode) {
    return UnlinkLeaf(self, sub_141135e60(&self->pool, leaf), leaf, freeNode, [=](unsigned short i) { return hkAabbTreeNodeManager_getNode_Size48(&self->pool, i); });
}
