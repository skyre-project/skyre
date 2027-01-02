// name: DestroyLinkedNodeChain  // src: GUESS (confidence: medium) (recursively frees each head node of size 16 via sub_1415a743c, zeroes list head and links)
// sub_14017b760: recursive linked-list teardown (clears a1->head chain, frees nodes of size 0x10)

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_14017b760(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */) throw(...) {
    long long* lastLink = 0;  // src: GUESS (medium) address of the last node's link field
    clib::BSSimpleList<void *>* node = list->next;  // src: GUESS (medium) head node
    if (node) {
        do {
            lastLink = (long long*)&node->next;
            node = node->next;
            *lastLink = 0;
            clib::BSSimpleList<void *>* child = list->next;  // src: GUESS (medium) current head to tear down
            if (child) {
                CallNoexcept(sub_14017b760, child);
                CallNoexcept(operator_delete_sized, child, 16);
            }
            list->next = node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
