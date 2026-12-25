// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, u16>::refitNode  // src: GUESS (confidence: medium) (build and rebuild call it for the root)
// Works out the boxes and the links of a node and all below it.
#include "havok_aabb_tree_walk.h"

using namespace havok;

extern "C" void sub_141135980(AabbTree<AabbTreeNode16>* self, AabbTreeNode16* node, unsigned short index, unsigned short next) {
    RefitNode(node, index, next, [=](unsigned short i) { return hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->pool, i); }, [=](AabbTreeNode16* child, unsigned short childIndex, unsigned short childNext) { sub_141135980(self, child, childIndex, childNext); });
}
