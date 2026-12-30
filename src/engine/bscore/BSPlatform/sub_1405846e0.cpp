// name: BSPlatform_UnlinkAndFreeNode  // src: GUESS (confidence: medium) (walks singly linked list at +0x40, relinks head or predecessor, destroys node, frees 0x48 bytes)
#include "skd_ints.h"

namespace {
// Struct_1405846e0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405846e0_next {
    unsigned char _pad_0[0x40];
    long long next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405846e0_next) == 0x48, "Struct_1405846e0_next layout");
}
// Unlink node a1 from the singly linked list headed at *a2 (next at +0x40), then tear it down (free 0x48 bytes).

namespace {
// Struct_1405846e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405846e0_node {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    long long next;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405846e0_node) == 0x48, "Struct_1405846e0_node layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void DestroyElementsAndFreeArray(void* vec);  // 140585880
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" long long operator_delete_sized(void* p, unsigned sz);  // 1415a743c

extern "C" long long sub_1405846e0(Struct_1405846e0_node* node /* src: GUESS (medium) */, s64* head /* src: GUESS (medium) */) {
    Struct_1405846e0_node* prev = 0;  // src: GUESS (medium)
    long long next = *head;  // src: GUESS (medium)
    if (*head) {
        while (next != (long long)node) {
            prev = (Struct_1405846e0_node*)next;
            next = ((Struct_1405846e0_next*)next)->next;
            if (!next)
                return next;  // src: GUESS (low)
        }
        // Node is the list head, or has a predecessor to relink around.
        if (next == *head) {
            next = node->next;
            *head = next;
        } else if (prev) {
            next = node->next;
            prev->next = next;
        }
        if (node) {
            BSTArray_dtor_85690(&node->unk28);
            DestroyElementsAndFreeArray(&node->unk10);
            FreeBlockAndNull(node);
            return operator_delete_sized(node, 0x48);
        }
    }
    return next;  // src: GUESS (low)
}
