// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, u32>::updateLeaf  // src: GUESS (confidence: medium) (takes the leaf out and puts it in again with its new box)
// Gives a leaf a new box.
#include "havok_aabb_tree_walk.h"

using namespace havok;

extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_unlinkLeaf(AabbTree<AabbTreeNode32>* self, unsigned leaf, unsigned* freeNode);  // 141137b60: takes a leaf out; the inner node above it is free
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_linkLeaf(AabbTree<AabbTreeNode32>* self, unsigned root, unsigned leaf, unsigned freeNode);  // 141132810: linkLeaf

extern "C" void sub_141138700(AabbTree<AabbTreeNode32>* self, unsigned leaf, const hkAabb* aabb) {
    if (self->rootIndex == leaf) {
        hkAabbTreeNodeManager_getNode(&self->pool, leaf)->volume = *aabb;
        return;
    }
    unsigned freeNode;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_unlinkLeaf(self, leaf, &freeNode);
    const hkAabb copy = *aabb;
    hkAabbTreeNodeManager_getNode(&self->pool, leaf)->volume = copy;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_linkLeaf(self, self->rootIndex, leaf, freeNode);
}
