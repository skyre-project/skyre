// name: DestroyLinkedNodeChain  // src: GUESS (confidence: medium) (recursively frees each head node of size 16 via sub_1415a743c, zeroes list head and links)
// sub_14017b760: recursive linked-list teardown (clears a1->head chain, frees nodes of size 0x10)

namespace {
// Struct_14017b760_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b760_child {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017b760_child) == 0x10, "Struct_14017b760_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_14017b760(Struct_14017b760_child* list /* src: GUESS (medium) */) throw(...) {
    long long* lastLink = 0;  // src: GUESS (medium) address of the last node's link field
    Struct_14017b760_child* node = (Struct_14017b760_child*)list->next;  // src: GUESS (medium) head node
    if (node) {
        do {
            lastLink = &node->next;
            node = (Struct_14017b760_child*)node->next;
            *lastLink = 0;
            Struct_14017b760_child* child = (Struct_14017b760_child*)list->next;  // src: GUESS (medium) current head to tear down
            if (child) {
                CallNoexcept(sub_14017b760, child);
                CallNoexcept(operator_delete_sized, child, 16);
            }
            list->next = (long long)node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
