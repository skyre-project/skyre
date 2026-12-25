// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, u32>::refitNode  // src: GUESS (confidence: medium) (build calls it for the root)
// Works out the boxes and the links of a node and all below it.
#include "havok_aabb_tree_walk.h"

using namespace havok;

extern "C" void sub_141135aa0(AabbTree<AabbTreeNodeMixed>* self, AabbTreeNodeMixed* node, unsigned index, unsigned next) {
    RefitNode(node, index, next, [=](unsigned i) { return hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->pool, i); }, [=](AabbTreeNodeMixed* child, unsigned childIndex, unsigned childNext) { sub_141135aa0(self, child, childIndex, childNext); });
}
