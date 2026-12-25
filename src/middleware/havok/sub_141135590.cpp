// name: hkAabbTree::collectNodesInternal  // src: HAVOK_SDK (the library declares it; this is the tree with full boxes and 32 bit numbers)
// Lists the numbers of all nodes below one: the inner ones and the leaves, each only if a list for them is given.
#include "havok_aabb_tree.h"

typedef havok::AabbTreeNode32 Node;

extern "C" const Node* hkAabbTreeNodeManager_getNode(const havok::AabbTreeNodes<Node>* self, unsigned int index);  // 141135e90: the node with a number

extern "C" void sub_141135590(const havok::AabbTree<Node>* self, unsigned int rootIndex, clib::hkArrayOf<unsigned int>* innerNodes,
                              clib::hkArrayOf<unsigned int>* leaves) {
    if (rootIndex == havok::kNoNode<unsigned int>) return;
    clib::hkArrayOf<unsigned int> stack;
    stack.data = nullptr;
    stack.size = 0;
    stack.capacityAndFlags = havok::kArrayDontFree;
    havok::PushBack(stack, rootIndex);
    while (stack.size != 0) {
        const unsigned int index = stack.items[--stack.size];
        const Node* node = hkAabbTreeNodeManager_getNode(&self->pool, index);
        if (node->parent & havok::kLeaf<unsigned int>) {
            if (leaves) havok::PushBack(*leaves, index);
            continue;
        }
        havok::PushBack(stack, node->children[0]);
        havok::PushBack(stack, node->children[1]);
        if (innerNodes) havok::PushBack(*innerNodes, index);
    }
    havok::FreeArray<(int)sizeof(unsigned int)>(stack);
}
