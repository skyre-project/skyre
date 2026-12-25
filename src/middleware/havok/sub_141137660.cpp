// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, u32>::unlinkLeaf  // src: GUESS (confidence: medium) (sub_141137120 removes a leaf with it)
// Takes a leaf out of the tree.
#include "havok_aabb_tree_unlink.h"

using namespace havok;

extern "C" AabbTreeNodeMixed* sub_141135e40(AabbTreeNodes<AabbTreeNodeMixed>* pool, unsigned index);  // the same as sub_141135e50

extern "C" AabbTreeNodeMixed* sub_141137660(AabbTree<AabbTreeNodeMixed>* self, unsigned leaf, unsigned* freeNode) {
    return UnlinkLeaf(self, sub_141135e40(&self->pool, leaf), leaf, freeNode, [=](unsigned i) { return hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->pool, i); });
}
