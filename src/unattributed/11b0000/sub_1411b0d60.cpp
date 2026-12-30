// name: GRadixTree<GHeapDualTNode,GHeapAllocLite::SizeAccessor>::FindGrEq  // src: GUESS (confidence: high) (radix tree search for the smallest size not below the key; pullBest uses it on SizeTree)
#include "skd_ints.h"

namespace {
// Struct_1411b0d60_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b0d60_node_2 {
    unsigned char _pad_0[0x18];
    unsigned char children[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0d60_node_2) == 0x20, "Struct_1411b0d60_node_2 layout");
}

namespace {
// Struct_1411b0d60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b0d60_node {
    unsigned char _pad_0[0x20];
    char* sibling;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x20];
    unsigned long long nodeKey;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b0d60_node) == 0x50, "Struct_1411b0d60_node layout");
}

namespace {
// Struct_1411b0d60_pending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b0d60_pending {
    unsigned char _pad_0[0x18];
    char* leftChild;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x28];
    unsigned long long nodeKey;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0d60_pending) == 0x50, "Struct_1411b0d60_pending layout");
}
// sub_1411b0d60: tree lower-bound search on key at node+0x48 (children at +0x18/+0x20)

extern "C" long long sub_1411b0d60(s64* treeRoot /* src: GUESS (medium) root slot pointer read via *a1 */, unsigned long long key /* src: GUESS (medium) search key compared against node+0x48 */) {
    Struct_1411b0d60_node* node = (Struct_1411b0d60_node*)(*treeRoot);  // src: GUESS (medium) current node, starts at root
    char* best = 0;  // src: GUESS (medium) closest node with key >= search key
    unsigned long long bestDiff = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) smallest key distance found so far
    if (node) {
        Struct_1411b0d60_pending* pending = 0;  // src: GUESS (low) candidate recorded during descent, revisited below
        unsigned long long bit = key;  // src: GUESS (low) shifted each step; sign bit selects child
        for (;; bit *= 2) {
            unsigned long long nodeKey = node->nodeKey;  // src: GUESS (medium) node key at +0x48
            u64 diff = nodeKey - key;  // src: GUESS (medium) distance above search key
            if (nodeKey >= key && diff < bestDiff) {
                best = (char*)node;
                bestDiff = nodeKey - key;
                if (!diff)
                    return (long long)node;
            }
            char* sibling = node->sibling;  // src: GUESS (low) second child link at +0x20
            node = (Struct_1411b0d60_node*)((char**)(((Struct_1411b0d60_node_2*)node)->children))[(bit >> 0x3f)];
            if (sibling && sibling != (char*)node)
                pending = (Struct_1411b0d60_pending*)sibling;
            if (!node)
                break;
        }
        for (; pending;) {
            if (pending->nodeKey >= key && pending->nodeKey - key < bestDiff) {
                bestDiff = pending->nodeKey - key;
                best = (char*)pending;
            }
            long long childOffset = 0x18;  // src: GUESS (low) selects child link at +0x18 or +0x20
            if (!pending->leftChild)
                childOffset = 0x20;
            pending = (Struct_1411b0d60_pending*)*(char**)((char*)pending + childOffset);
        }
    }
    return (long long)best;
}
