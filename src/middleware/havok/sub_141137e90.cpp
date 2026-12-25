// name: hkAabbTreeNodeManager::reserve  // src: GUESS (confidence: medium) (what it does; nodes with boxes of 16 bits and 32 bit numbers)
// Makes the pool of nodes larger; the new ones are free. The nodes may have moved, so the pointer to the root is set again.
#include "havok_aabb_tree.h"

typedef havok::AabbTreeNodeMixed Node;

extern "C" void sub_141137e90(havok::AabbTreeNodes<Node>* self, int size, Node** rootNode, const unsigned int* rootIndex) {
    const int oldSize = self->nodes.size;
    havok::Reserve(self->nodes, havok::ContainerHeap(), size);
    for (int i = self->nodes.size; i < size; ++i) self->nodes.items[i].parent = 0;
    self->nodes.size = size;

    havok::Reserve(self->freeList, havok::ContainerHeap(), size);
    for (int i = size - 1; i >= oldSize; --i) self->freeList.items[self->freeList.size++] = i;
    if (*rootIndex != havok::kNoNode<unsigned int>) *rootNode = &self->nodes.items[(int)*rootIndex];
}
