// name: TreeNodeInOrderSuccessor  // src: GUESS (confidence: medium) (walks right subtree's leftmost node or climbs parents via +0x20/+0x28/+0x30 links; caller is heap al)
// sub_140ced8f0 -- MemoryHeap: in-order successor in a big-bucket size tree.
// Tree node layout: +0x20 parent (low bit is a colour/flag), +0x28 left, +0x30 right.
// If the node has a right subtree the successor is that subtree's leftmost node; otherwise
// climb parents until we arrive from a left child (that parent is the successor), else 0.

namespace {
// Struct_140ced8f0_parent: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_140ced8f0_parent {
    unsigned char _pad_0[0x20];
    unsigned long long parentAndColor;           // 20  src: GUESS (medium)
    unsigned long long left;           // 28  src: GUESS (medium)
    unsigned long long right;           // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ced8f0_rightChild: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140ced8f0_rightChild {
    unsigned char _pad_0[0x28];
    unsigned long long left;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140ced8f0_leftmost: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140ced8f0_leftmost {
    unsigned char _pad_0[0x28];
    unsigned long long left;  // 28  src: GUESS (medium)
};
}
typedef unsigned long long u64;

extern "C" u64* sub_140ced8f0(u64* node) {
    u64* successor = 0;  // src: GUESS (high) (returned result)
    if (!node) return successor;
    u64* rightChild = (u64*)((Struct_140ced8f0_parent*)node)->right;  // src: GUESS (high) (node +0x30 right)
    if (rightChild) {
        u64* leftmost = (u64*)((Struct_140ced8f0_rightChild*)rightChild)->left;  // src: GUESS (high) (walks +0x28 left links)
        if (!leftmost) return rightChild;
        u64* last;  // src: GUESS (high) (previous node while walking left)
        do {
            last = leftmost;
            leftmost = (u64*)((Struct_140ced8f0_leftmost*)leftmost)->left;
        } while (leftmost);
        return last;
    }
    u64* parent = (u64*)(((Struct_140ced8f0_parent*)node)->parentAndColor & ~1ull);  // src: GUESS (high) (node +0x20 parent, flag bit masked)
    while (parent) {
        u64* prev = parent;  // src: GUESS (medium) (parent from the previous iteration)
        if (successor) break;
        u64* leftChild = (u64*)((Struct_140ced8f0_parent*)parent)->left;  // src: GUESS (high) (parent +0x28 left)
        if (leftChild == node)
            successor = parent;
        else
            parent = (u64*)(((Struct_140ced8f0_parent*)parent)->parentAndColor & ~1ull);
        if (leftChild != node) node = prev;
    }
    return successor;  // src: GUESS (low)
}
