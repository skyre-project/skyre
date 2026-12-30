// name: ListHead_VisitOrDestroyChildren  // src: GUESS (confidence: low) (walks container[1] list, calls visitor or recursively clears and frees children with flag 0x10)
#include <windows.h>
#include "skd_ints.h"
struct Opaque_140637200_ret;

namespace {
struct Struct_140637200_child;
}

namespace {
// Struct_140637200_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140637200_child {
    void* unk00;                        // 00
    Struct_140637200_child* next;      // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140637200_child) == 0x10, "Struct_140637200_child layout");
}

namespace {
// Struct_140637200_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140637200_container {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140637200_container) == 0x10, "Struct_140637200_container layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Walks a singly linked list hanging off container[1], applying visitor to each node or freeing it.
extern "C" void* sub_140637200(Struct_140637200_container* container /* src: GUESS (medium) */, long long (*visitor /* src: GUESS (medium) */)(void*, long long), s64 userData /* src: GUESS (low) */) {
    Struct_140637200_child* cur = (Struct_140637200_child*)container->head;  // src: GUESS (medium)
    Opaque_140637200_ret* ret;  // src: GUESS (medium)
    if (cur) {
        do {
            // Detach the current node before handling it so the list stays consistent.
            Struct_140637200_container* node = (Struct_140637200_container*)cur;  // src: GUESS (medium)
            ret = (Opaque_140637200_ret*)(&node->head);
            cur = (Struct_140637200_child*)node->head;
            node->head = 0;
            if (visitor) {
                ret = (Opaque_140637200_ret*)visitor(container->head, userData);
            } else {
                Struct_140637200_child* child = (Struct_140637200_child*)container->head;  // src: GUESS (medium)
                if (child) {
                    // Non-visitor path: recursively clear the child list, then release the child object.
                    sub_140637200((Struct_140637200_container*)child, 0, 0);
                    operator_delete_sized(child, 0x10);
                }
            }
            container->head = cur;
        } while (cur);
        container->unk00 = 0;
    } else {
        container->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
