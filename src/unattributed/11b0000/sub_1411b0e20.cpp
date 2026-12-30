// name: GRadixTree<GHeapDualTNode,GHeapAllocLite::AddrAccessor>::FindLeEq  // src: GUESS (confidence: high) (radix tree search for the largest node address not above the key; used on AddrTree)
// sub_1411b0e20: search a pointer tree for the node nearest to a2 (exact match returns early).
#include "types/BSFreeBlockTreeNode.h"
#include "skd_ints.h"

namespace {
// Struct_1411b0e20_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b0e20_node_h {
    unsigned char _pad_0[0x30];
    unsigned char children[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1411b0e20_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b0e20_node {
    unsigned char _pad_0[0x30];
    unsigned long long leftChild;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0e20_node) == 0x38, "Struct_1411b0e20_node layout");
}

namespace {
// Struct_1411b0e20_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b0e20_candidate {
    unsigned char _pad_0[0x38];
    unsigned long long rightChild;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0e20_candidate) == 0x40, "Struct_1411b0e20_candidate layout");
}
extern "C" BSFreeBlockTreeNode* sub_1411b0e20(unsigned long long* root /* src: GUESS (medium) */, BSFreeBlockTreeNode* key /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: key -> BSFreeBlockTreeNode)
    unsigned long long node = *root;  // src: GUESS (medium)
    BSFreeBlockTreeNode* nearest = 0;  // src: GUESS (medium) [retyped nearest -> BSFreeBlockTreeNode: GUESS (confidence: low), read off the code]
    unsigned long long nearestDist = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    unsigned long long candidate;  // src: GUESS (medium)
    unsigned long long keyBits;  // src: GUESS (low)
    u64 dist;  // src: GUESS (medium)
    unsigned long long child0;  // src: GUESS (low)
    unsigned long long childOff;  // src: GUESS (low)
    if (node) {
        candidate = 0;
        for (keyBits = (u64)key;; keyBits *= 2) {
            dist = (u64)key - node;
            if (node <= (u64)key && dist < nearestDist) {
                nearest = (BSFreeBlockTreeNode*)node;
                nearestDist = dist;
                if (!dist)
                    return (BSFreeBlockTreeNode*)node;  // src: GUESS (low)
            }
            // descend into the child selected by the top bit of keyBits
            child0 = ((Struct_1411b0e20_node*)node)->leftChild;
            node = ((unsigned long long*)((Struct_1411b0e20_node_h*)node)->children)[(keyBits >> 0x3F)];
            if (child0 && child0 != node)
                candidate = child0;
            if (!node)
                break;
        }
        // walk the remembered candidate chain for a closer node
        for (; candidate; candidate = *(unsigned long long*)(candidate + childOff)) {
            if (candidate <= (u64)key && (u64)key - candidate < nearestDist) {
                nearestDist = (u64)key - candidate;
                nearest = (BSFreeBlockTreeNode*)candidate;
            }
            childOff = 0x30;
            if (((Struct_1411b0e20_candidate*)candidate)->rightChild)
                childOff = 0x38;
        }
    }
    return nearest;  // src: GUESS (low)
}
