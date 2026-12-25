// havok_aabb_tree_unlink.h -- taking a leaf out of a hkAabbTree, for its kinds of nodes.
// src: GUESS (confidence: high) for the names (what the code does)
#pragma once
#include "havok_aabb_tree_walk.h"

namespace havok {

template <class Node> __forceinline bool IsLeaf(const Node* node) { return (node->parent & kLeaf<decltype(Node::parent)>) != 0; }

__forceinline bool IsSameBox(const hkAabb& a, const hkAabb& b) {
    const __m128 low = _mm_cmpeq_ps((const __m128&)a.min, (const __m128&)b.min);
    const __m128 high = _mm_cmpeq_ps((const __m128&)a.max, (const __m128&)b.max);
    return (_mm_movemask_ps(_mm_and_ps(high, low)) & 7) == 7;
}
__forceinline bool IsSameBox(const QuantizedAabb& a, const QuantizedAabb& b) {
    for (int i = 0; i < 3; ++i)
        if (a.min[i] != b.min[i] || a.max[i] != b.max[i])
            return false;
    return true;
}

// The nodes at the right end below a node go on where the node itself does.
template <class Node, class GetNode> __forceinline void SetNext(Node* node, decltype(Node::parent) next, GetNode getNode) {
    node->next = next;
    while (!IsLeaf(node)) {
        node = getNode(node->children[1]);
        node->next = next;
    }
}

// The leaf's sibling takes the place of the inner node above both, which becomes free. Boxes above become smaller.
// Returns the first node whose box stayed as it was, or the root.
template <class Node, class GetNode>
__forceinline Node* UnlinkLeaf(AabbTree<Node>* tree, Node* leaf, decltype(Node::parent) leafIndex, decltype(Node::parent)* freeNode, GetNode getNode) {
    typedef decltype(Node::parent) Index;
    constexpr Index kIndexMask = (Index)~kLeaf<Index>;
    const Index parentIndex = leaf->parent & kIndexMask;
    Node* const parent = parentIndex != kNoNode<Index> ? getNode(parentIndex) : nullptr;
    const Index aboveIndex = parent->parent & kIndexMask;
    Node* const above = aboveIndex != kNoNode<Index> ? getNode(aboveIndex) : nullptr;
    // The one of the two children that is not the leaf.
    const Index firstIndex = parent->children[0], secondIndex = parent->children[1];
    const uintptr_t first = (uintptr_t)getNode(firstIndex);
    const uintptr_t second = (uintptr_t)getNode(secondIndex);
    Node* const sibling = (Node*)(first ^ second ^ (uintptr_t)leaf);
    const Index siblingIndex = (Index)(firstIndex ^ secondIndex ^ leafIndex);
    *freeNode = parentIndex;

    Node* unchanged;
    if (above) {
        const int side = getNode(above->children[1]) == parent;
        above->children[side] = siblingIndex;
        sibling->parent = (Index)((sibling->parent & kLeaf<Index>) | aboveIndex);
        unchanged = tree->rootNode;
        if (side == 1)
            SetNext(getNode(above->children[0]), siblingIndex, getNode);
        for (Node* node = above; node;) {
            const Node* right = getNode(node->children[1]);
            const Node* left = getNode(node->children[0]);
            const auto box = Union(left->volume, right->volume);
            if (IsSameBox(node->volume, box)) {
                unchanged = node;
                break;
            }
            node->volume = box;
            const Index index = node->parent & kIndexMask;
            node = index != kNoNode<Index> ? getNode(index) : nullptr;
        }
    } else {
        tree->rootNode = sibling;
        sibling->parent |= kNoNode<Index>;
        unchanged = tree->rootNode;
        tree->rootIndex = siblingIndex;
    }
    if (getNode(parent->children[0]) == sibling)
        SetNext(sibling, parent->next, getNode);
    return unchanged;
}

}  // namespace havok
