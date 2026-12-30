// name: MemoryHeap::FindBestFitNode  // src: GUESS (confidence: medium) (walks a size-keyed tree, returns smallest node >= size, stops on exact match; called from AllocateAl)
// sub_140ced810 -- MemoryHeap: best-fit search in a big-bucket binary tree.
// Nodes are free blocks; the key is the block size (low 61 bits of word 0), left child at +0x28,
// right child at +0x30. Walks from `root` and returns the smallest node whose size >= `size`
// (stops early on an exact match), or 0.

namespace {
// Struct_140ced810_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140ced810_a0 {
    unsigned char _pad_0[0x28];
    unsigned long long left;           // 28  src: GUESS (medium)
    unsigned long long right;           // 30  src: GUESS (medium)
};
}
typedef unsigned long long u64;

extern "C" u64* sub_140ced810(u64* node /* src: GUESS (medium) */, u64 size /* src: GUESS (medium) */) {
    u64* best = 0;  // src: GUESS (medium) best-fit candidate so far
    u64 bestSize = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) smallest qualifying size seen
    u64 nodeSize;  // src: GUESS (high) size key of the current node
    if (node) {
        while (1) {
            if (bestSize == size) return best;
            nodeSize = *node & 0x1FFFFFFFFFFFFFFFull;
            if (size > nodeSize) break;
            if (nodeSize < bestSize) {
                best = node;
                bestSize = *node & 0x1FFFFFFFFFFFFFFFull;
            }
            if (size >= nodeSize) {
                if (size > nodeSize) break;
            } else {
                node = (u64*)((Struct_140ced810_a0*)node)->left;
            }
        LABEL_10:
            if (!node) return best;
            continue;
        }
        node = (u64*)((Struct_140ced810_a0*)node)->right;
        goto LABEL_10;
    }
    return best;
}
