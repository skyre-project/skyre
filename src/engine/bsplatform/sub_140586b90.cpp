// name: ProcessDirtyTreeEntries  // src: GUESS (confidence: low) (in-order red-black tree walk via sentinel; calls a handler only for nodes with a flag byte set)
#include "global_names.h"  // global names

namespace {
// Struct_140586b90_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140586b90_unk40 {
    unsigned char _pad_0[0x8B];
    char unk8B;  // 8B
};
static_assert(sizeof(Struct_140586b90_unk40) == 0x8C, "Struct_140586b90_unk40 layout");
}

namespace {
struct Struct_140586b90_parent;
}
namespace {
// Struct_140586b90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140586b90_node {
    unsigned char _pad_0[0x8];
    Struct_140586b90_parent* parent;     // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    Struct_140586b90_unk40* entry;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140586b90_node) == 0x48, "Struct_140586b90_node layout");
}

namespace {
struct Struct_140586b90_left;
struct Struct_140586b90_parent;
}

// Opaque_140586b90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140586b90_ctx;

namespace {
// Struct_140586b90_left: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140586b90_left {
    Struct_140586b90_left* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140586b90_left) == 0x20, "Struct_140586b90_left layout");
}

namespace {
// Struct_140586b90_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140586b90_parent {
    unsigned char _pad_0[0x8];
    Struct_140586b90_parent* next;     // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140586b90_parent) == 0x20, "Struct_140586b90_parent layout");
}

namespace {
// Struct_140586b90_right: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140586b90_right {
    Struct_140586b90_left* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140586b90_right) == 0x20, "Struct_140586b90_right layout");
}
extern "C" unsigned int BSTArray_FindOrAppendKey(void* a, void* b);  // 14058e060
extern "C" void* DAT_143210e88;

extern "C" void sub_140586b90(Opaque_140586b90_ctx* ctx /* src: GUESS (low) */) {
    char* head = (char*)g_pNode;  // src: GUESS (medium) sentinel node of the tree
    Struct_140586b90_node* node = (Struct_140586b90_node*)*(char**)head;  // src: GUESS (medium)
    while ((char*)node != head) {
        if (node->entry->unk8B) {
            BSTArray_FindOrAppendKey(ctx, &node->entry);
            head = (char*)g_pNode;
        }
        Struct_140586b90_right* right = (Struct_140586b90_right*)node->next;  // src: GUESS (medium)
        if (right->isNil) {
            Struct_140586b90_parent* parent = node->parent;  // src: GUESS (medium)
            while (!parent->isNil) {
                if ((char*)node != (char*)parent->right)
                    break;
                node = (Struct_140586b90_node*)parent;
                parent = parent->next;
            }
            node = (Struct_140586b90_node*)parent;
        } else {
            Struct_140586b90_left* left = right->left;  // src: GUESS (medium)
            for (node = (Struct_140586b90_node*)node->next; !left->isNil; left = left->left)
                node = (Struct_140586b90_node*)left;
        }
    }
}
