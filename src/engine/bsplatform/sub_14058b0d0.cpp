// name: BSTreeClear  // src: GUESS (confidence: medium) (iterates red-black tree nodes destroying owned objects, then resets head sentinel and size globals)
// Clears a red-black tree (std::map-style): destroys each node's owned object, resets head/size globals.
#include "polymorphic_object.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14058b0d0_DAT_143210e88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058b0d0_DAT_143210e88 {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
    char* rightmost;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058b0d0_DAT_143210e88) == 0x18, "Struct_14058b0d0_DAT_143210e88 layout");
}

namespace {
// Struct_14058b0d0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058b0d0_head {
    char* leftmost;                        // 00  src: GUESS (medium)
    void* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058b0d0_head) == 0x10, "Struct_14058b0d0_head layout");
}

namespace {
// Struct_14058b0d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058b0d0_node {
    unsigned char _pad_0[0x8];
    char* parent;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    char* content;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14058b0d0_node) == 0x48, "Struct_14058b0d0_node layout");
}

namespace {
struct Struct_14058b0d0_child;
struct Struct_14058b0d0_up;
}

namespace {
// Struct_14058b0d0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058b0d0_child {
    Struct_14058b0d0_child* leftmost;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x11];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14058b0d0_child) == 0x20, "Struct_14058b0d0_child layout");
}

namespace {
// Struct_14058b0d0_up: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058b0d0_up {
    unsigned char _pad_0[0x8];
    Struct_14058b0d0_up* parent;         // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14058b0d0_up) == 0x20, "Struct_14058b0d0_up layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void std_Tree_Erase_8f370(void* holder, void* arg);  // 14058f370: std_Tree_Erase

extern "C" char* DAT_143210e88;
extern "C" char* DAT_143210e90;
extern "C" char* DAT_143210e80;
extern "C" char* DAT_143210e98;
extern "C" unsigned int DAT_143210ea8;

extern "C" void sub_14058b0d0() {
    Struct_14058b0d0_head* head = (Struct_14058b0d0_head*)g_pNode;  // src: GUESS (medium) tree sentinel head node
    Struct_14058b0d0_node* node = (Struct_14058b0d0_node*)head->leftmost;  // src: GUESS (medium) current tree node
    while ((char*)node != (char*)head) {
        char* owned = node->content;  // src: GUESS (medium) object owned by node
        if (owned) {
            ((PolymorphicObject*)owned)->DeletingDtor(1);
            head = (Struct_14058b0d0_head*)g_pNode;  // head may be changed by the destructor
        }
        Struct_14058b0d0_child* child = (Struct_14058b0d0_child*)node->next;  // src: GUESS (medium) right child
        if (child->isNil) {
            Struct_14058b0d0_up* up = (Struct_14058b0d0_up*)node->parent;  // src: GUESS (medium) walks up toward the root
            for (; !up->isNil; up = up->parent) {
                if ((char*)node != (char*)up->right)
                    break;
                node = (Struct_14058b0d0_node*)up;
            }
            node = (Struct_14058b0d0_node*)up;
        } else {
            node = (Struct_14058b0d0_node*)node->next;
            Struct_14058b0d0_child* leftmost = child->leftmost;  // src: GUESS (low) descends left subtree
            for (; !leftmost->isNil; leftmost = leftmost->leftmost)
                node = (Struct_14058b0d0_node*)leftmost;
        }
    }
    std_Tree_Erase_8f370(&g_pNode, head->root);
    ((Struct_14058b0d0_DAT_143210e88*)g_pNode)->root = (char*)head;
    *(char**)g_pNode = (char*)head;
    ((Struct_14058b0d0_DAT_143210e88*)g_pNode)->rightmost = (char*)head;
    g_BSTreeClear_ptr = 0;
    g_SetGlobalValueAndFlush_ptr = 0;
    if (g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator);
        g_BSTreeClear_BSTArrayBase = 0;
    }
}
