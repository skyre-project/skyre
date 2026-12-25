// havok_aabb_tree_walk.h -- hkAabbTree's functions that go over all nodes, for its four kinds of nodes.
// src: GUESS (confidence: high) for the names (what the code does)
#pragma once
#include "havok_aabb_tree.h"
#include "havok_inplace_array.h"

namespace havok {

__forceinline hkAabb Union(const hkAabb& a, const hkAabb& b) {
    hkAabb result;
    (__m128&)result.min = _mm_min_ps((const __m128&)a.min, (const __m128&)b.min);
    (__m128&)result.max = _mm_max_ps((const __m128&)a.max, (const __m128&)b.max);
    return result;
}
__forceinline QuantizedAabb Union(const QuantizedAabb& a, const QuantizedAabb& b) {
    QuantizedAabb result;
    for (int i = 0; i < 3; ++i) {
        result.min[i] = a.min[i] < b.min[i] ? a.min[i] : b.min[i];
        result.max[i] = a.max[i] > b.max[i] ? a.max[i] : b.max[i];
    }
    return result;
}

// Sets for a node and all below it the parent, the node to go on with and the box. recurse(node, index, next) does the same for a child.
template <class Node, class GetNode, class Recurse>
__forceinline void RefitNode(Node* node, decltype(Node::parent) index, decltype(Node::parent) next, GetNode getNode, Recurse recurse) {
    typedef decltype(Node::parent) Index;
    node->next = next;
    if (node->parent & kLeaf<Index>)
        return;
    Node* const children[2] = { getNode(node->children[0]), getNode(node->children[1]) };
    for (Node* child : children) child->parent = (Index)((child->parent & kLeaf<Index>) | index);
    recurse(children[0], node->children[0], node->children[1]);
    recurse(children[1], node->children[1], next);
    node->volume = Union(children[0]->volume, children[1]->volume);
}

// Goes to every node below one, the first child first. What it looked at in Havok's own builds is gone.
template <class Node, class GetNode> __forceinline void VisitNodes(Node* node, GetNode getNode) {
    typedef decltype(Node::parent) Index;
    if (!node)
        return;
    InplaceArray<Node*, 0x80> others;
    for (;;) {
        if (node->parent & kLeaf<Index>) {
            if (!others.size)
                return;
            node = others.items[--others.size];
            continue;
        }
        node = getNode(node->children[0]);
        others.Push(node->next != kNoNode<Index> ? getNode(node->next) : nullptr);
    }
}

typedef AabbTreeNode<hkAabb, unsigned short> AabbTreeNodeFull16;  // full boxes, numbers of 16 bits
static_assert(sizeof(AabbTreeNodeFull16) == 0x30 && offsetof(AabbTreeNodeFull16, parent) == 0x28 && offsetof(AabbTreeNodeFull16, next) == 0x2A, "AabbTreeNodeFull16 layout");

}  // namespace havok

// The node with a number, of each of the four kinds.
extern "C" havok::AabbTreeNode16* hkAabbTreeNodeManager_getNode_Aabb16_35e30(havok::AabbTreeNodes<havok::AabbTreeNode16>* pool, unsigned short index);  // 141135e30
extern "C" havok::AabbTreeNodeMixed* hkAabbTreeNodeManager_getNode_Aabb16_35e50(havok::AabbTreeNodes<havok::AabbTreeNodeMixed>* pool, unsigned index);  // 141135e50
extern "C" havok::AabbTreeNodeFull16* hkAabbTreeNodeManager_getNode_Size48(havok::AabbTreeNodes<havok::AabbTreeNodeFull16>* pool, unsigned short index);  // 141135e70
extern "C" havok::AabbTreeNode32* hkAabbTreeNodeManager_getNode(havok::AabbTreeNodes<havok::AabbTreeNode32>* pool, unsigned index);  // 141135e90
