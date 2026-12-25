// name: hkAabbTreeNodeManager::pushBack  // src: GUESS (confidence: medium) (what it does; nodes with full boxes and 32 bit numbers)
// Puts a copy of a node into the pool, which grows if it is full. Returns the number of the node.
#include "havok_aabb_tree.h"

typedef havok::AabbTreeNode32 Node;

extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_reserve(havok::AabbTreeNodes<Node>* self, int size, Node** rootNode, const unsigned int* rootIndex);  // 1411380b0: makes room

extern "C" unsigned int sub_1411363f0(havok::AabbTreeNodes<Node>* self, Node** rootNode, const unsigned int* rootIndex, const Node* node) {
    if (self->freeList.size == 0) hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_reserve(self, self->nodes.size + havok::kMoreNodes, rootNode, rootIndex);
    const int index = self->freeList.items[--self->freeList.size];
    self->nodes.items[index] = *node;
    return index;
}
