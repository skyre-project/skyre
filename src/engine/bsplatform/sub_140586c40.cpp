// name: ForEachFlaggedTreeNode  // src: GUESS (confidence: medium) (in-order RB-tree walk from a sentinel head, calling the visitor only on nodes whose value byte +0x8a)
// sub_140586c40: in-order walk of the global RB-tree; invokes sub_14058e060 on nodes whose value has byte +0x8a set.
#include "global_names.h"  // global names

namespace {
// Struct_140586c40_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140586c40_unk40 {
    unsigned char _pad_0[0x8A];
    char unk8A;  // 8A
};
static_assert(sizeof(Struct_140586c40_unk40) == 0x8B, "Struct_140586c40_unk40 layout");
}

namespace {
struct Struct_140586c40_ancestor;
}
namespace {
struct Struct_140586c40_probe;
}
namespace {
// Struct_140586c40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140586c40_node {
    unsigned char _pad_0[0x8];
    Struct_140586c40_ancestor* ancestor;   // 08  src: GUESS (low)
    Struct_140586c40_probe* right;      // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    Struct_140586c40_unk40* entry;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140586c40_node) == 0x48, "Struct_140586c40_node layout");
}

namespace {
struct Struct_140586c40_ancestor;
struct Struct_140586c40_probe;
}

// Opaque_140586c40_visitor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140586c40_visitor;

namespace {
// Struct_140586c40_ancestor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140586c40_ancestor {
    unsigned char _pad_0[0x8];
    Struct_140586c40_ancestor* next;   // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140586c40_ancestor) == 0x20, "Struct_140586c40_ancestor layout");
}

namespace {
// Struct_140586c40_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140586c40_probe {
    Struct_140586c40_probe* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140586c40_probe) == 0x20, "Struct_140586c40_probe layout");
}

extern "C" void* DAT_143210e88;
extern "C" unsigned int BSTArray_FindOrAppendKey(void* arr, void* p);  // 14058e060

extern "C" void sub_140586c40(Opaque_140586c40_visitor* visitor /* src: GUESS (medium) */) {
    char* head = (char*)g_pNode;  // src: GUESS (medium) sentinel node of the tree
    Struct_140586c40_node* node = (Struct_140586c40_node*)*(char**)head;  // src: GUESS (medium) current node, starts at leftmost
    while ((char*)node != head) {
        if (node->entry->unk8A) {
            BSTArray_FindOrAppendKey(visitor, &node->entry);
            head = (char*)g_pNode;  // reload global after callback
        }
        Struct_140586c40_probe* right = node->right;  // src: GUESS (high) right child link
        if (right->isNil) {  // right child is the nil sentinel
            Struct_140586c40_ancestor* ancestor = node->ancestor;  // src: GUESS (medium) parent link
            while (!ancestor->isNil) {
                if ((char*)node != (char*)ancestor->right)
                    break;
                node = (Struct_140586c40_node*)ancestor;
                ancestor = ancestor->next;
            }
            node = (Struct_140586c40_node*)ancestor;
        } else {
            Struct_140586c40_probe* probe = right->left;  // src: GUESS (medium) descend to leftmost of right subtree
            node = (Struct_140586c40_node*)right;
            while (!probe->isNil) {
                node = (Struct_140586c40_node*)probe;
                probe = probe->left;
            }
        }
    }
}
