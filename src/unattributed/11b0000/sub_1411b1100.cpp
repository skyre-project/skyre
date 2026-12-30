// name: InsertFreeBlockIntoRadixTree  // src: GUESS (confidence: medium) (radix-tree insert keyed at node+0x48, ring-linked equal-key nodes, root slot as parent)
// sub_1411b1100: Scaleform free-block radix tree insert (key at node+0x48). The node starts as a one-element ring
// (+0 next, +8 prev) with no parent (+0x10) or children (+0x18 / +0x20). An empty tree takes it as root (parent =
// the root slot); else walk down choosing child (key bit 63, shifting left each level): a node with the same key
// gets it appended to its ring, an empty child slot gets it as a leaf.
#include "types/PatriciaTreeNode.h"
#include "skd_ints.h"

namespace {
// Struct_1411b1100_cur_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b1100_cur_h {
    unsigned char _pad_0[0x18];
    unsigned char children[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1411b1100_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1100_slot {
    void* child;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1100_slot) == 0x8, "Struct_1411b1100_slot layout");
}

extern "C" PatriciaTreeNode* sub_1411b1100(PatriciaTreeNode* root /* src: GUESS (medium) */, PatriciaTreeNode* node /* src: GUESS (medium) */) {
    node->leftChild = node;
    node->rightChild = node;
    node->unk20 = 0;
    node->unk18 = 0;
    node->parent = 0;
    PatriciaTreeNode* cur = root->leftChild;  // src: GUESS (medium)
    if (!cur) {
        root->leftChild = node;
        node->parent = root;
        return nullptr;
    }
    unsigned long long key = node->blockSize;  // src: GUESS (medium)
    u64 bits = key;  // src: GUESS (low)
    if (cur->blockSize != key) {
        for (;;) {
            u64 bit = bits >> 63;  // src: GUESS (medium)
            bits += bits;
            Struct_1411b1100_slot* slot = &((Struct_1411b1100_slot*)((Struct_1411b1100_cur_h*)cur)->children)[bit];  // src: GUESS (medium)
            PatriciaTreeNode* child = (PatriciaTreeNode*)slot->child;  // src: GUESS (medium)
            if (!child) {
                slot->child = node;
                node->parent = cur;
                return nullptr;
            }
            cur = child;
            if (cur->blockSize == key)
                break;
        }
    }
    PatriciaTreeNode* prev = cur->rightChild;  // src: GUESS (medium) append to the equal-key ring
    node->rightChild = prev;
    node->leftChild = cur;
    cur->rightChild = node;
    prev = node->rightChild;
    prev->leftChild = node;
    return prev;
}
