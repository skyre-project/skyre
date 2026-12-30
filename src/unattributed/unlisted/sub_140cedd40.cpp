// name: ReplaceBigBucketTreeNode  // src: GUESS (confidence: medium) (swaps tree node old for repl, rewires parent, child links and root slot in a size-bucket red-black t)
// sub_140cedd40 -- big-bucket size tree: replace tree node `old` by `repl` in place.
// Used when a tree node that still has equal-size list followers is removed: the follower takes
// over the node's tree position. `repl` inherits old's colour bit and parent, the parent (or the
// root slot `*slot` if old was the root) is re-pointed at `repl`, both children get their parent
// link switched to `repl`, `repl` becomes a tree node (bit63 set, root-slot back pointer at +0x38)
// and `old` stops being one (bit63 cleared).
// Node layout: +0x20 parent|colour(bit0: 1 = black), +0x28 left, +0x30 right, +0x38 root slot.

namespace {
// Struct_140cedd40_a2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_140cedd40_a2 {
    unsigned char _pad_0[0x20];
    unsigned long long parentColor;           // 20  src: GUESS (medium)
    unsigned long long leftChild;           // 28  src: GUESS (medium)
    unsigned long long rightChild;           // 30  src: GUESS (medium)
    unsigned long long root;           // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140ced140_a1: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ced140_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
}

namespace {
// Struct_140cedd40_left: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140cedd40_left {
    unsigned char _pad_0[0x20];
    unsigned long long parentColor;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cedd40_left) == 0x28, "Struct_140cedd40_left layout");
}

namespace {
// Struct_140cedd40_parent: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140cedd40_parent {
    unsigned char _pad_0[0x28];
    unsigned long long leftChild;           // 28  src: GUESS (medium)
    unsigned long long rightChild;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cedd40_parent) == 0x38, "Struct_140cedd40_parent layout");
}

typedef unsigned long long u64;

extern "C" u64 sub_140cedd40(u64* slot /* src: GUESS (high) */, u64* old /* src: GUESS (high) */, u64* repl /* src: GUESS (high) */) {
    u64 colour = ((Struct_140cedd40_a2*)repl)->parentColor;  // src: GUESS (medium) (node colour bit copied from old)
    repl[0] |= 0x8000000000000000ull;
    if ((((Struct_140ced140_a1*)old)->unk20 & 1) == 0)
        colour &= ~1ull;
    else
        colour |= 1ull;
    ((Struct_140cedd40_a2*)repl)->parentColor = colour;
    u64 parent = ((Struct_140ced140_a1*)old)->unk20 & ~1ull;  // src: GUESS (high) (old's parent link, low bit stripped)
    ((Struct_140cedd40_a2*)repl)->parentColor = parent | (colour & 1);
    if (parent) {
        if (((Struct_140cedd40_parent*)parent)->leftChild == (u64)old)
            ((Struct_140cedd40_parent*)parent)->leftChild = (u64)repl;
        else
            ((Struct_140cedd40_parent*)parent)->rightChild = (u64)repl;
    } else {
        *slot = (u64)repl;
    }
    Struct_140cedd40_left* left = (Struct_140cedd40_left*)((Struct_140ced140_a1*)old)->unk28;  // src: GUESS (high) (+0x28 left child)
    ((Struct_140cedd40_a2*)repl)->leftChild = (u64)left;
    if (left) {
        left->parentColor &= 1;
        left->parentColor |= (u64)repl;
    }
    Struct_140cedd40_left* right = (Struct_140cedd40_left*)((Struct_140ced140_a1*)old)->unk30;  // src: GUESS (high) (+0x30 right child)
    ((Struct_140cedd40_a2*)repl)->rightChild = (u64)right;
    if (right) {
        right->parentColor &= 1;
        right->parentColor |= (u64)repl;
    }
    ((Struct_140cedd40_a2*)repl)->root = (u64)slot;
    old[0] &= ~0x8000000000000000ull;
    return 0x7FFFFFFFFFFFFFFFull;
}
