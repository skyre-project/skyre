// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, u32>::unlinkLeaf  // src: GUESS (confidence: medium) (updateLeaf, sub_141138700, takes a leaf out with it)
// Takes a leaf out of the tree.
#include "havok_aabb_tree_unlink.h"

using namespace havok;

extern "C" AabbTreeNode32* sub_141135e80(AabbTreeNodes<AabbTreeNode32>* pool, unsigned index);  // the same as sub_141135e90

extern "C" AabbTreeNode32* sub_141137b60(AabbTree<AabbTreeNode32>* self, unsigned leaf, unsigned* freeNode) {
    return UnlinkLeaf(self, sub_141135e80(&self->pool, leaf), leaf, freeNode, [=](unsigned i) { return hkAabbTreeNodeManager_getNode(&self->pool, i); });
}
