// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, u16>::visitNodes  // src: GUESS (confidence: medium) (build calls it when it is done; its checks were compiled away)
// Goes over all nodes of a tree without doing anything with them.
#include "havok_aabb_tree_walk.h"

using namespace havok;

extern "C" void sub_141134920(AabbTree<AabbTreeNode16>* self, AabbTreeNode16* root, int /*unused*/) {
    VisitNodes(root, [=](unsigned short i) { return hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->pool, i); });
}
