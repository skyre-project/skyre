// name: hkAabbTree::add  // src: HAVOK_SDK (the library declares it; this is the tree with boxes and numbers of 16 bits)
// Adds a box to a tree: it is made a little larger, quantized and becomes a leaf. Returns the number of the node.
#include "havok_aabb_tree.h"

typedef havok::AabbTreeNode16 Node;
typedef havok::AabbTree<Node> Tree;

extern "C" unsigned short hkAabbTreeNodeManager_pushBack_36290(havok::AabbTreeNodes<Node>* self, Node** rootNode, const unsigned short* rootIndex, const Node* node);  // 141136290: adds a node
extern "C" Node* sub_141135e20(havok::AabbTreeNodes<Node>* self, unsigned short index);  // the node with a number
extern "C" void hkAabbTreeNodeManager_allocNode_36120(havok::AabbTreeNodes<Node>* self, Node** rootNode, const unsigned short* rootIndex, unsigned short* index);  // 141136120: adds an empty node
extern "C" void hkAabbTree_linkLeaf_31c00(Tree* self, unsigned short siblingIndex, unsigned short leafIndex, unsigned short parentIndex);  // 141131c00: insertNode

extern "C" unsigned short sub_1411317c0(Tree* self, const hkAabb* aabb, const void* userData) {
    Node leaf;
    leaf.volume = havok::Quantize(*self, *aabb);
    leaf.userData = userData;
    leaf.parent = havok::kLeaf<unsigned short>;
    const unsigned short index = hkAabbTreeNodeManager_pushBack_36290(&self->pool, &self->rootNode, &self->rootIndex, &leaf);

    if (self->rootIndex == havok::kNoNode<unsigned short>) {
        Node* root = sub_141135e20(&self->pool, index);
        root->parent |= havok::kNoNode<unsigned short>;
        root->next = havok::kNoNode<unsigned short>;
        self->rootNode = root;
        self->rootIndex = index;
    } else {
        unsigned short parent;
        hkAabbTreeNodeManager_allocNode_36120(&self->pool, &self->rootNode, &self->rootIndex, &parent);
        hkAabbTree_linkLeaf_31c00(self, self->rootIndex, index, parent);
    }
    ++self->numLeaves;
    return index;
}
