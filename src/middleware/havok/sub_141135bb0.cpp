// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, u16>::refitNode  // src: GUESS (confidence: medium) (build calls it for the root)
// Works out the boxes and the links of a node and all below it.
#include "havok_aabb_tree_walk.h"

using namespace havok;

extern "C" void sub_141135bb0(AabbTree<AabbTreeNodeFull16>* self, AabbTreeNodeFull16* node, unsigned short index, unsigned short next) {
    RefitNode(node, index, next, [=](unsigned short i) { return hkAabbTreeNodeManager_getNode_Size48(&self->pool, i); }, [=](AabbTreeNodeFull16* child, unsigned short childIndex, unsigned short childNext) { sub_141135bb0(self, child, childIndex, childNext); });
}
