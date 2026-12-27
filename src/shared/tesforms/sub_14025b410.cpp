// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks chain at list[1] freeing 16-byte nodes, then zeroes list[0] and list[1])
// Recursively frees a singly linked chain hanging off list[1] (node size 16), then clears list[0] and list[1].
#include "types/TESRegionDataNode.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_14025b410(TESRegionDataNode* list /* src: GUESS (medium) */) throw(...) {
    void** nextSlot = 0;  // src: GUESS (medium)
    TESRegionDataNode* node = list->next;  // src: GUESS (medium)
    if (node) {
        do {
            nextSlot = (void**)&node->next;
            node = node->next;
            *nextSlot = 0;
            TESRegionDataNode* chain = list->next;  // src: GUESS (medium)
            if (chain) {
                CallNoexcept(sub_14025b410, list->next);
                CallNoexcept(operator_delete_sized, (void*)(chain), 16);
            }
            list->next = node;
        } while (node);
        list->data = 0;
    } else {
        list->data = 0;
    }
}
