// name: FreeLinkedNodeChain  // src: GUESS (confidence: low) (recursively walks list[1] via +8 next links, frees each node with 0x10 size, clears list head)
// Recursive singly-linked list teardown: frees each node via sub_1415a743c(node,0x10) and clears head.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
struct Opaque_1403de100_lastLink;

namespace {
struct Struct_1403de100_child;
}

namespace {
// Struct_1403de100_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de100_child {
    void* unk00;                        // 00
    Struct_1403de100_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403de100_child) == 0x10, "Struct_1403de100_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_1403de100(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */) throw(...) {
    Opaque_1403de100_lastLink* lastLink = 0;  // src: GUESS (medium) address of the previous node's next field
    Struct_1403de100_child* node = (Struct_1403de100_child*)list->next;  // src: GUESS (medium) current list node
    if (node) {
        do {
            lastLink = (Opaque_1403de100_lastLink*)(&node->next);
            node = node->next;
            *(void**)lastLink = 0;
            Struct_1403de100_child* child = (Struct_1403de100_child*)list->next;  // src: GUESS (medium) subtree to tear down before freeing
            if (child) {
                CallNoexcept(sub_1403de100, list->next);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->next = (clib::BSSimpleList<void *> *)node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
