// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, u32>::refitNode  // src: GUESS (confidence: medium) (build calls it for the root)
// Works out the boxes and the links of a node and all below it.
#include "havok_aabb_tree_walk.h"

using namespace havok;

extern "C" void sub_141135c80(AabbTree<AabbTreeNode32>* self, AabbTreeNode32* node, unsigned index, unsigned next) {
    RefitNode(node, index, next, [=](unsigned i) { return hkAabbTreeNodeManager_getNode(&self->pool, i); }, [=](AabbTreeNode32* child, unsigned childIndex, unsigned childNext) { sub_141135c80(self, child, childIndex, childNext); });
}
