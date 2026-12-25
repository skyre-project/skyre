// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::linkLeaf  // src: GUESS (confidence: medium) (add calls it; the same as linkLeaf for full boxes)
// Puts a new leaf and a new inner node beside the best leaf and widens the boxes above.
#include "havok_aabb_tree_link.h"

using namespace havok;
using Node = AabbTreeNodeMixed;

extern "C" Node* sub_141135e40(AabbTreeNodes<Node>* pool, unsigned index);  // the same as sub_141135e50

extern "C" void sub_1411320c0(AabbTree<Node>* self, unsigned siblingIndex, unsigned leafIndex, unsigned innerIndex) {
    LinkLeaf(self, siblingIndex, leafIndex, innerIndex, [=](unsigned i) { return sub_141135e40(&self->pool, i); }, [=](unsigned i) { return hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->pool, i); });
}
