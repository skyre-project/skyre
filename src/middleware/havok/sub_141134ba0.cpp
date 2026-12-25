// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, u16>::visitNodes  // src: GUESS (confidence: medium) (build calls it when it is done; its checks were compiled away)
// Goes over all nodes of a tree without doing anything with them.
#include "havok_aabb_tree_walk.h"

using namespace havok;

extern "C" void sub_141134ba0(AabbTree<AabbTreeNodeFull16>* self, AabbTreeNodeFull16* root, int /*unused*/) {
    VisitNodes(root, [=](unsigned short i) { return hkAabbTreeNodeManager_getNode_Size48(&self->pool, i); });
}
