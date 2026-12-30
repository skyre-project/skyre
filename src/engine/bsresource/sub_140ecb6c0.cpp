// name: BSBPlusTreeIterator::FetchNext  // src: GUESS (confidence: medium) (advances leaf slot, climbs ancestors and descends to next leaf, returns produced flag)
// sub_140ecb6c0 -- B+tree leaf iterator "advance and fetch": a1 = tree (levels at +0x1c), a2 =
// iterator (per-level {node, node} pairs at 0x10*i, per-level slot index at +0x80+4*i, current depth
// at +0xa0), a3 = out value. Nodes keep their count at +0x3fc (bit 31 = leaf), the entries at +0 (8
// bytes each) and the child pointers at +0x258. Reads the entry at the current leaf slot into *a3
// (bumping the leaf slot); when the leaf is exhausted, climbs to the nearest ancestor with a following
// child, descends to its leftmost leaf rebuilding the iterator stack, and fetches the first entry
// there. Returns 1 when a value was produced, 0 at the end of the tree.
#include <intrin.h>

namespace {
// Struct_140ecb6c0_unk258: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140ecb6c0_unk258 {
    unsigned char _pad_0[0x8];
    unsigned long long childNode;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140ecb6c0_iter_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecb6c0_iter_el {
    char* node;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ecb6c0_iter_el) == 0x10, "Struct_140ecb6c0_iter_el layout");
}

namespace {
// Struct_140ecb6c0_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb6c0_iter {
    unsigned char _pad_0[0xA0];
    unsigned int depth;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb6c0_iter) == 0xA4, "Struct_140ecb6c0_iter layout");
}

namespace {
// Struct_140ecb6c0_leaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb6c0_leaf {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb6c0_leaf) == 0x400, "Struct_140ecb6c0_leaf layout");
}

namespace {
// Struct_140ecb6c0_leafNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb6c0_leafNode {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb6c0_leafNode) == 0x400, "Struct_140ecb6c0_leafNode layout");
}

namespace {
// Struct_140ecb6c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb6c0_node {
    unsigned char _pad_0[0x3FC];
    int count;  // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecb6c0_node) == 0x400, "Struct_140ecb6c0_node layout");
}

namespace {
// Struct_140ecb6c0_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb6c0_entryPtr {
    unsigned char _pad_0[0x258];
    void* child;  // 258  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb6c0_entryPtr) == 0x260, "Struct_140ecb6c0_entryPtr layout");
}

namespace {
// Struct_140ecb6c0_tree: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb6c0_tree {
    unsigned char _pad_0[0x1C];
    unsigned int treeDepth;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecb6c0_tree) == 0x20, "Struct_140ecb6c0_tree layout");
}
typedef unsigned long long u64;
typedef unsigned u32;

namespace {
// Struct_140ecb6c0_iter_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ecb6c0_iter_a {
    unsigned char _pad_0[0x80];
    unsigned int slotIndices[1];  // 80  src: GUESS (medium)
};
}

extern "C" unsigned int sub_140ecb6c0(Struct_140ecb6c0_tree* tree /* src: GUESS (medium) */,
                                      Struct_140ecb6c0_iter* iter /* src: GUESS (medium) */,
                                      u64* outValue /* src: GUESS (medium) */) {
    u64 leafSlot = *(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[(u32)((u32)tree->treeDepth - 1)];  // src: GUESS (medium)
    Struct_140ecb6c0_leafNode* leafNode = (Struct_140ecb6c0_leafNode*)((Struct_140ecb6c0_iter_el*)iter)[(u32)((u32)tree->treeDepth - 1)].node;  // src: GUESS (medium)
    unsigned char produced = 0;  // src: GUESS (medium)
    if ((u32)leafSlot < ((u32)leafNode->keyCount & 0x7FFFFFFFu)) {
        *outValue = ((u64*)leafNode)[leafSlot];
        produced = 1;
    }
    _ReadWriteBarrier();
    if (produced) {
        ++*(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[(u32)((u32)iter->depth - 1)];
        return (unsigned char)(produced);
    } else {
        if ((u32)tree->treeDepth > 1u) {
            u64 depth = (u32)((u32)iter->depth - 2);  // src: GUESS (medium)
            do {
                Struct_140ecb6c0_node* node;  // src: GUESS (medium)
                u64 nextSlot;  // src: GUESS (medium)
                u64 level;  // src: GUESS (medium)
                while (true) {
                    nextSlot = (u32)(*(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[depth] + 1);
                    level = (u32)depth;
                    node = (Struct_140ecb6c0_node*)((Struct_140ecb6c0_iter_el*)iter)[(u32)depth].node;
                    int count = node->count;  // src: GUESS (medium)
                    if ((u32)nextSlot <= (u32)count) {
                        if (count < 0) node = 0;
                        break;
                    }
                    if (!(u32)depth) return (unsigned char)(produced);
                    depth = (u32)(depth - 1);
                }
                do {
                    *(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[level] = nextSlot;
                    Struct_140ecb6c0_entryPtr* entryPtr = (Struct_140ecb6c0_entryPtr*)(&((unsigned long long*)node)[nextSlot]);  // src: GUESS (medium)
                    node = (Struct_140ecb6c0_node*)entryPtr->child;
                    depth = (u32)(depth + 1);
                    u64* stackEntry = (u64*)(&((Struct_140ecb6c0_iter_el*)iter)[(u32)depth].node);  // src: GUESS (medium)
                    level = (u32)depth;
                    *stackEntry = (u64)node;
                    ((Struct_140ecb6c0_unk258*)stackEntry)->childNode = (u64)entryPtr->child;
                    nextSlot = 0;
                    if (node->count < 0) node = 0;
                } while (node);
                *(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[depth] = 0;
                u32 treeDepth = tree->treeDepth;  // src: GUESS (medium)
                u32 slotVal;  // src: GUESS (medium)
                Struct_140ecb6c0_leaf* leaf;  // src: GUESS (medium)
                u64 leafSlot2;  // src: GUESS (medium)
                if ((u32)iter->depth == treeDepth &&
                    (leaf = (Struct_140ecb6c0_leaf*)((Struct_140ecb6c0_iter_el*)iter)[(u32)(treeDepth - 1)].node,
                     leafSlot2 = *(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[(u32)(treeDepth - 1)],
                     (u32)leafSlot2 < ((u32)leaf->keyCount & 0x7FFFFFFFu))) {
                    *outValue = ((u64*)leaf)[leafSlot2];
                    produced = 1;
                    slotVal = *(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[depth];
                } else {
                    produced = 0;
                    slotVal = 0;
                }
                *(u32*)&((Struct_140ecb6c0_iter_a*)iter)->slotIndices[depth] = slotVal + 1;
            } while (!produced);
        }
        return (unsigned char)(produced);
    }
}
