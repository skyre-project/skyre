// name: GRadixTree<GHeapDualTNode, GHeapAllocLite::AddrAccessor>::Remove  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.686; declared void GRadixTree<GHeapDualTNode,GHeapAllocLite::AddrAccessor>::Remove(GHeapDualTNode *))
#include "types/GHeapDualTNode.h"
#include "types/BSFreeBlockTreeNode.h"
#include <stdint.h>

namespace {
// Struct_1411b1340_left: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1340_left {
    unsigned char _pad_0[0x28];
    unsigned long long successor;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b1340_left) == 0x30, "Struct_1411b1340_left layout");
}

namespace {
// Struct_1411b1340_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1340_parent {
    unsigned char _pad_0[0x30];
    unsigned long long leftChild;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1340_parent) == 0x38, "Struct_1411b1340_parent layout");
}

namespace {
// Struct_1411b1340_right: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1340_right {
    unsigned char _pad_0[0x28];
    unsigned long long successor;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b1340_right) == 0x30, "Struct_1411b1340_right layout");
}

extern "C" void sub_1411b1340(unsigned long long* root_head /* src: GUESS (medium) */,
                              GHeapDualTNode* node /* src: GUESS (high) */) {
    unsigned long long* successor;  // src: GUESS (medium)
    unsigned long long* successor_slot;  // src: GUESS (medium)
    Struct_1411b1340_parent* parent;  // src: GUESS (medium)
    unsigned long long parent_link;  // src: GUESS (medium)
    Struct_1411b1340_left* left;  // src: GUESS (medium)
    Struct_1411b1340_right* right;  // src: GUESS (medium)

    // Find the in-order successor: prefer the right subtree, else the left.
    successor = (unsigned long long*)node->rightChild;
    successor_slot = (unsigned long long*)&node->rightChild;
    if (!successor) {
        successor = (unsigned long long*)node->leftChild;
        successor_slot = (unsigned long long*)&node->leftChild;
    }
    if (successor) {
        for (;;) {
            unsigned long long* child = (unsigned long long*)((BSFreeBlockTreeNode*)successor)->rightChild;  // src: GUESS (medium)
            unsigned long long* child_slot = successor + 7;  // src: GUESS (medium)
            if (!child) {
                child = (unsigned long long*)((BSFreeBlockTreeNode*)successor)->leftChild;
                child_slot = successor + 6;
                if (!child)
                    break;
            }
            successor_slot = child_slot;
            successor = child;
        }
        *successor_slot = 0;
    }

    parent = (Struct_1411b1340_parent*)node->AddrParent;
    if (parent) {
        // Re-point the parent's link (or the root) from node to successor.
        if ((unsigned long long*)node == (unsigned long long*)*root_head) {
            *root_head = (unsigned long long)successor;
        } else {
            parent_link = 0x30;  // left child slot
            if (parent->leftChild != (unsigned long long)node)
                parent_link = 0x38;  // right child slot
            *(unsigned long long*)(parent_link + (unsigned long long)parent) = (unsigned long long)successor;
        }
        if (successor) {
            // Transplant node's children and parent onto the successor.
            ((BSFreeBlockTreeNode*)successor)->blockKey = (unsigned long long)parent;
            left = (Struct_1411b1340_left*)node->leftChild;
            if (left) {
                ((BSFreeBlockTreeNode*)successor)->leftChild = (unsigned long long)left;
                left->successor = (unsigned long long)successor;
            }
            right = (Struct_1411b1340_right*)node->rightChild;
            if (right) {
                ((BSFreeBlockTreeNode*)successor)->rightChild = (unsigned long long)right;
                right->successor = (unsigned long long)successor;
            }
        }
    }
    // Clear the removed node's links.
    node->rightChild = 0;
    node->leftChild = 0;
    node->AddrParent = 0;
}
