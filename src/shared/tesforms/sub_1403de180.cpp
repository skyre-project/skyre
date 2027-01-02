// name: ClearLinkedNodeList  // src: GUESS (confidence: low) (recursively frees nodes chained at offset +8 with a 0x10-byte deallocator, then nulls the head)
// Recursive linked-list teardown: frees each node in a1[1] chain, then clears a1[0].

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_1403de180(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */) throw(...) {
    void* ret;  // src: GUESS (low)
    clib::BSSimpleList<void *>* next = list->next;  // src: GUESS (medium)
    if (next) {
        do {
            // Detach the next link from the current node before freeing it.
            ret = &next->next;
            next = next->next;
            *(unsigned long long*)ret = 0;
            clib::BSSimpleList<void *>* node = list->next;  // src: GUESS (medium)
            if (node) {
                CallNoexcept(sub_1403de180, node);
                CallNoexcept(operator_delete_sized, (void*)(node), 0x10);
            }
            list->next = next;
        } while (next);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
