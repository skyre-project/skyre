// havok_aabb_tree_link.h -- putting a leaf into a hkAabbTree with boxes of 16 bits.
// src: GUESS (confidence: high) for the names (what the code does)
#pragma once
#include "havok_aabb_tree_build.h"
#include "havok_aabb_tree_unlink.h"

namespace havok {

__forceinline bool Contains(const QuantizedAabb& outer, const QuantizedAabb& inner) {
    bool isOutside = false;
    for (int i = 0; i < 3; ++i) isOutside |= outer.max[i] < inner.max[i] || inner.min[i] < outer.min[i];
    return !isOutside;
}

// Goes down from a node to the leaf whose way has the nearest centres, and puts a new inner node with both leaves in its place.
// Boxes above become larger. firstGetNode is the same as getNode; the exe has both.
template <class Node, class FirstGetNode, class GetNode>
__forceinline void LinkLeaf(AabbTree<Node>* tree, decltype(Node::parent) siblingIndex, decltype(Node::parent) leafIndex, decltype(Node::parent) innerIndex,
                            FirstGetNode firstGetNode, GetNode getNode) {
    typedef decltype(Node::parent) Index;
    constexpr Index kIndexMask = (Index)~kLeaf<Index>;
    Node* const leaf = firstGetNode(leafIndex);
    Node* const inner = firstGetNode(innerIndex);
    const QuantizedAabb box = leaf->volume;
    const __m128 centre = Centre(box);
    const auto squares = [=](const Node* node) {
        const __m128 away = _mm_sub_ps(Centre(node->volume), centre);
        return _mm_mul_ps(away, away);
    };
    Node* sibling = firstGetNode(siblingIndex);
    int side = 0;
    while (!IsLeaf(sibling)) {
        const Node* const second = getNode(sibling->children[1]);
        const Node* const first = getNode(sibling->children[0]);
        side = hksimd::Dot3(_mm_sub_ps(squares(second), squares(first)), _mm_set1_ps(1.0f)) < 0.0f;
        siblingIndex = sibling->children[side];
        sibling = getNode(siblingIndex);
    }

    const Index aboveIndex = sibling->parent & kIndexMask;
    Node* const above = aboveIndex != kNoNode<Index> ? getNode(aboveIndex) : nullptr;
    inner->volume = Union(leaf->volume, sibling->volume);
    inner->children[0] = siblingIndex;
    inner->children[1] = leafIndex;
    sibling->parent = (Index)((sibling->parent & kLeaf<Index>) | innerIndex);
    leaf->parent = (Index)((leaf->parent & kLeaf<Index>) | innerIndex);
    const Index next = sibling->next;
    sibling->next = leafIndex;
    leaf->next = next;
    inner->next = next;
    if (!above) {
        tree->rootNode = inner;
        inner->parent |= kNoNode<Index>;
        tree->rootIndex = innerIndex;
        return;
    }
    above->children[side] = innerIndex;
    inner->parent = (Index)((inner->parent & kLeaf<Index>) | aboveIndex);
    if (side == 1)
        SetNext(getNode(above->children[0]), innerIndex, getNode);
    for (Node* node = above; node && !Contains(node->volume, box);) {
        node->volume = Union(box, node->volume);
        const Index index = node->parent & kIndexMask;
        node = index != kNoNode<Index> ? getNode(index) : nullptr;
    }
}

}  // namespace havok
