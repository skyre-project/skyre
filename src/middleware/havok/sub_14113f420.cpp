// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, u32>::queryTreeTree  // src: GUESS (confidence: medium) (hkgpMesh::explodeParts asks two trees for their pairs with it)
// Reports all pairs of leaves of two trees whose boxes touch, until the collector has enough. A tree can be asked with itself.
#include "havok_aabb_tree_unlink.h"

using namespace havok;
using Node = AabbTreeNode32;

namespace {
struct Collector {  // src: SHAPE
    virtual void Destroy(unsigned flags);
    virtual bool OnPair(const Node* a, const Node* b);  // true: it has enough
};
struct NodePair {
    Node* a;
    Node* b;
};

__forceinline bool Overlap(const hkAabb& a, const hkAabb& b) {
    const __m128 low = _mm_cmple_ps((const __m128&)a.min, (const __m128&)b.max);
    const __m128 high = _mm_cmple_ps((const __m128&)b.min, (const __m128&)a.max);
    return (_mm_movemask_ps(_mm_and_ps(low, high)) & 7) == 7;
}
}

extern "C" int sub_14113f420(AabbTree<Node>* treeA, AabbTree<Node>* treeB, Collector* collector) {
    if (!treeA->rootNode || !treeB->rootNode)
        return 0;
    constexpr int kMostAdded = 4;
    InplaceArray<NodePair, 0x40> pairs;
    pairs.items[0] = {treeA->rootNode, treeB->rootNode};
    int room = 0x40;
    pairs.size = room;
    for (int count = 1; count;) {
        const NodePair pair = pairs.items[--count];
        if (count > room - kMostAdded) {
            room *= 2;
            pairs.SetSize(room);
        }
        const auto push = [&](Node* a, Node* b) { pairs.items[count++] = {a, b}; };
        const auto childA = [=](int i) { return hkAabbTreeNodeManager_getNode(&treeA->pool, pair.a->children[i]); };
        const auto childB = [=](int i) { return hkAabbTreeNodeManager_getNode(&treeB->pool, pair.b->children[i]); };
        if (pair.a == pair.b) {
            if (IsLeaf(pair.a))
                continue;
            Node* const first = childA(0);
            Node* const second = childA(1);
            push(first, first);
            push(first, second);
            push(second, second);
            continue;
        }
        if (!Overlap(pair.a->volume, pair.b->volume))
            continue;
        if (IsLeaf(pair.a) && IsLeaf(pair.b)) {
            if (collector->OnPair(pair.a, pair.b))
                break;
        } else if (IsLeaf(pair.a)) {
            Node* const first = childB(0);
            Node* const second = childB(1);
            push(pair.a, first);
            push(pair.a, second);
        } else if (IsLeaf(pair.b)) {
            Node* const first = childA(0);
            Node* const second = childA(1);
            push(first, pair.b);
            push(second, pair.b);
        } else {
            Node* const firstA = childA(0);
            Node* const secondA = childA(1);
            Node* const firstB = childB(0);
            Node* const secondB = childB(1);
            push(firstA, firstB);
            push(firstA, secondB);
            push(secondA, firstB);
            push(secondA, secondB);
        }
    }
    return 0;
}
