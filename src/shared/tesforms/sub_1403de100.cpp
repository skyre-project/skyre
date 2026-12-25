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
    Struct_1403de100_child* unk08;      // 08
};
static_assert(sizeof(Struct_1403de100_child) == 0x10, "Struct_1403de100_child layout");
}

namespace {
// Struct_1403de100_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403de100_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403de100_list) == 0x10, "Struct_1403de100_list layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1403de100(Struct_1403de100_list* list /* src: GUESS (medium) */) {
    Opaque_1403de100_lastLink* lastLink = 0;  // src: GUESS (medium) address of the previous node's next field
    Struct_1403de100_child* node = (Struct_1403de100_child*)list->unk08;  // src: GUESS (medium) current list node
    if (node) {
        do {
            lastLink = (Opaque_1403de100_lastLink*)(&node->unk08);
            node = node->unk08;
            *(void**)lastLink = 0;
            Struct_1403de100_child* child = (Struct_1403de100_child*)list->unk08;  // src: GUESS (medium) subtree to tear down before freeing
            if (child) {
                sub_1403de100((Struct_1403de100_list*)list->unk08);
                lastLink = (Opaque_1403de100_lastLink*)(((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10));
            }
            list->unk08 = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return lastLink;  // src: GUESS (low)
}
