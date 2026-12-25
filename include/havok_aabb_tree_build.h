// havok_aabb_tree_build.h -- making a hkAabbTree out of a list of boxes, for its kinds of nodes.
// src: GUESS (confidence: high) for the names (what the code does)
#pragma once
#include <float.h>
#include <math.h>
#include "havok_aabb_tree_walk.h"
#include "havok_array_copy.h"

namespace havok {

__forceinline __m128 Centre(const hkAabb& box) {
    return _mm_mul_ps(_mm_add_ps((const __m128&)box.max, (const __m128&)box.min), _mm_set1_ps(0.5f));
}
__forceinline __m128 Centre(const QuantizedAabb& box) {
    const __m128 low = _mm_setr_ps(box.min[0], box.min[1], box.min[2], 0.0f);
    const __m128 high = _mm_setr_ps(box.max[0], box.max[1], box.max[2], 0.0f);
    return _mm_mul_ps(_mm_add_ps(low, high), _mm_set1_ps(0.5f));
}
__forceinline void SetEmpty(hkAabb& bounds) {
    const __m128 furthest = _mm_castsi128_ps(_mm_set1_epi32(0x7F7FFFEE));  // hkReal's maximum
    (__m128&)bounds.min = furthest;
    (__m128&)bounds.max = hksimd::Negate(furthest);
}
__forceinline void Include(hkAabb& bounds, __m128 point) {
    (__m128&)bounds.min = _mm_min_ps((const __m128&)bounds.min, point);
    (__m128&)bounds.max = _mm_max_ps((const __m128&)bounds.max, point);
}

// Divides a range of the order in two at the middle of the longest side of what bounds its centres, and bounds each part. If that leaves one
// of them empty the range is halved as it is.
template <class Volume, class Index>
__forceinline void SplitBranch(const hkAabb* bounds, const Volume* boxes, clib::hkArrayOf<Index>* order, Index first, int count, hkAabb* firstBounds,
                               hkAabb* secondBounds, int* firstCount, int* secondCount) {
    SetEmpty(*firstBounds);
    SetEmpty(*secondBounds);
    const float* const low = (const float*)&bounds->min;
    const float* const high = (const float*)&bounds->max;
    const float sides[3] = { fabsf(high[0] - low[0]), fabsf(high[1] - low[1]), fabsf(high[2] - low[2]) };
    int axis = sides[1] >= sides[0] ? 1 : 0;
    if (sides[2] >= sides[axis])
        axis = 2;
    const float middle = (low[axis] + high[axis]) * 0.5f;
    const auto centre = [=](long long i) { return Centre(boxes[order->items[i]]); };
    const auto isInFirst = [=](long long i) { const __m128 point = centre(i); return ((const float*)&point)[axis] <= middle; };

    int split = first + (count >> 1);
    *firstCount = 0;
    *secondCount = 0;
    if (high[axis] - middle > 2.0f * FLT_EPSILON && middle - low[axis] > 2.0f * FLT_EPSILON) {
        long long up = first;
        long long down = first + count - 1;
        do {
            for (; isInFirst(up); ++up) Include(*firstBounds, centre(up));
            for (; !isInFirst(down); --down) Include(*secondBounds, centre(down));
            if (up >= down)
                break;
            const Index kept = order->items[up];
            order->items[up] = order->items[down];
            order->items[down] = kept;
            Include(*firstBounds, centre(up++));
            Include(*secondBounds, centre(down--));
        } while (up <= down);
        *firstCount = (int)up - first;
        *secondCount = count - *firstCount;
    }
    if (*firstCount < 1 || *secondCount < 1) {
        *firstBounds = *bounds;
        *secondBounds = *bounds;
        *firstCount = split - first;
        *secondCount = count - *firstCount;
    }
}

template <class Node> struct Branch {  // a node whose children are still to be made
    hkAabb bounds;                     // 00  of the centres
    decltype(Node::parent) first;      // 20  the range of its leaves in the order
    int count;                         // 24
    Node* node;                        // 28
};
static_assert(sizeof(Branch<AabbTreeNode16>) == 0x30 && sizeof(Branch<AabbTreeNode32>) == 0x30, "Branch layout");

// Makes the nodes below one for two or more boxes. The leaves are those that `leaves` names, or new ones that it gets.
template <class Node, class GetNode, class AllocNode, class Split>
__forceinline void BuildBranches(AabbTree<Node>* tree, const decltype(Node::volume)* boxes, const void* const* userData, int count, Node* node,
                                 clib::hkArrayOf<decltype(Node::parent)>* leaves, bool usesOldLeaves, GetNode getNode, AllocNode allocNode, Split split) {
    typedef decltype(Node::parent) Index;
    clib::hkArrayOf<Index> order;
    InitArray(order);
    if (count > 0)
        hkArrayUtil_reserve(ContainerHeap(), &order, count, (int)sizeof(Index));
    order.size = count;
    for (int i = 0; i < count; ++i) order.items[i] = (Index)i;
    hkAabb bounds;
    SetEmpty(bounds);
    for (int i = 0; i < count; ++i) Include(bounds, Centre(boxes[i]));

    const auto newNode = [=](Index* index) { return allocNode(&tree->pool, &tree->rootNode, &tree->rootIndex, index); };
    const auto makeLeaf = [&](int place) {
        const int element = (int)order.items[place];
        Index index;
        Node* leaf;
        if (usesOldLeaves) {
            index = leaves->items[element];
            leaf = getNode(&tree->pool, index);
        } else {
            leaf = newNode(&index);
        }
        leaves->items[element] = index;
        leaf->volume = boxes[element];
        leaf->userData = userData[element];
        leaf->parent |= kLeaf<Index>;
        return index;
    };

    {
        InplaceArray<Branch<Node>, 0x40> branches;
        branches.size = 1;
        branches.items[0] = { bounds, 0, count, node };
        while (branches.size) {
            const Branch<Node> branch = branches.items[--branches.size];
            if (branch.count <= 2) {
                for (int i = 0; i < 2; ++i) branch.node->children[i] = makeLeaf((int)branch.first + i);
                continue;
            }
            hkAabb partBounds[2];
            int counts[2] = {};
            split(&branch.bounds, boxes, &order, branch.first, branch.count, &partBounds[0], &partBounds[1], &counts[0], &counts[1]);
            Branch<Node> parts[2];
            for (int i = 0; i < 2; ++i) {
                const Index first = (Index)(branch.first + i * counts[0]);
                Index index;
                if (counts[i] > 1) {
                    Node* const part = newNode(&index);
                    parts[i] = { partBounds[i], first, counts[i], part };
                } else {
                    index = makeLeaf((int)first);
                }
                branch.node->children[i] = index;
            }
            for (int i = 1; i >= 0; --i)
                if (counts[i] > 1)
                    branches.Push(parts[i]);
        }
    }
    FreeArray<sizeof(Index)>(order);
}

}  // namespace havok
