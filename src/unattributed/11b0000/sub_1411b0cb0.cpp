// name: FindBestFitFreeBlock  // src: GUESS (confidence: medium) (walks a tree tracking smallest node >= key, a best-fit search pattern typical of free-block allocato)
// sub_1411b0cb0: best-fit tree lookup (smallest node >= key), returns node or 0
#include "types/BSFreeBlockTreeNode.h"
#include "types/Struct_1411b1340.h"

namespace {
// Struct_1411b0cb0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b0cb0_node {
    unsigned char _pad_0[0x38];
    unsigned long long rightChild;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0cb0_node) == 0x40, "Struct_1411b0cb0_node layout");
}

namespace {
// Struct_1411b0cb0_fallback: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b0cb0_fallback {
    unsigned char _pad_0[0x30];
    unsigned long long leftChild;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0cb0_fallback) == 0x38, "Struct_1411b0cb0_fallback layout");
}
namespace {
// Struct_1411b0cb0_node_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411b0cb0_node_a {
    unsigned char _pad_0[0x30];
    unsigned long long children[1];  // 30  src: GUESS (medium)
};
}

extern "C" Struct_1411b1340* sub_1411b0cb0(BSFreeBlockTreeNode* rootPtr /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned long long node = rootPtr->rootNode;  // src: GUESS (medium)
    unsigned long long best = 0;  // src: GUESS (medium)
    unsigned long long bestDiff = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    unsigned long long fallback = 0;  // src: GUESS (low)
    unsigned long long bits, diff, candidate, childOff;  // src: GUESS (low)
    if (node) {
        // walk down the tree, tracking the closest node >= key
        for (bits = key;; bits *= 2) {
            diff = node - key;  // src: GUESS (medium)
            if (node >= key && diff < bestDiff) {
                best = node;
                bestDiff = diff;
                if (!diff)
                    return (Struct_1411b1340*)node;  // src: GUESS (low)
            }
            candidate = ((Struct_1411b0cb0_node*)node)->rightChild;
            node = ((Struct_1411b0cb0_node_a*)node)->children[(bits >> 0x3F)];
            if (candidate && candidate != node)
                fallback = candidate;
            if (!node)
                break;
        }
        // scan the fallback chain for a closer node >= key
        for (; fallback; fallback = *(unsigned long long*)((char*)fallback + childOff)) {
            if (fallback >= key && fallback - key < bestDiff) {
                bestDiff = fallback - key;
                best = fallback;
            }
            childOff = 0x30;
            if (!((Struct_1411b0cb0_fallback*)fallback)->leftChild)
                childOff = 0x38;
        }
    }
    return (Struct_1411b1340*)best;  // src: GUESS (low)
}
