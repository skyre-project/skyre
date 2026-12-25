// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::linkLeaf  // src: GUESS (confidence: medium) (add calls it; the same as linkLeaf for full boxes)
// Puts a new leaf and a new inner node beside the best leaf and widens the boxes above.
#include "havok_aabb_tree_link.h"

using namespace havok;
using Node = AabbTreeNode16;

extern "C" Node* sub_141135e20(AabbTreeNodes<Node>* pool, unsigned short index);  // the same as sub_141135e30

extern "C" void sub_141131c00(AabbTree<Node>* self, unsigned short siblingIndex, unsigned short leafIndex, unsigned short innerIndex) {
    LinkLeaf(self, siblingIndex, leafIndex, innerIndex, [=](unsigned short i) { return sub_141135e20(&self->pool, i); }, [=](unsigned short i) { return hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->pool, i); });
}
