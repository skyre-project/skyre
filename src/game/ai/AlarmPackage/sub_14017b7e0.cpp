// name: FreeIntrusiveNodeList  // src: GUESS (confidence: medium) (recursively frees nodes hanging off owner[1] via a deallocator, then zeroes owner[0])
// Recursive free of the intrusive list hanging off a1[1]; zeroes a1[0] at the end.
#include <stddef.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/AlarmEntryNode.h"

extern "C" void sub_14017b7e0(AlarmEntryNode* owner /* src: GUESS (medium) */) throw(...) {
    char* lastNode = 0;  // src: GUESS (medium) (last node visited, returned)
    AlarmEntryNode* node = owner->next;  // src: GUESS (medium) (list head node)
    if (node) {
        do {
            lastNode = (char*)&node->next;
            node = node->next;
            *(void**)lastNode = 0;
            AlarmEntryNode* child = owner->next;  // src: GUESS (medium) (child list to free)
            if (child) {
                CallNoexcept(sub_14017b7e0, child);
                CallNoexcept(operator_delete_sized, child, 0x10);
            }
            owner->next = node;
        } while (node);
        owner->crime = 0;
    } else {
        owner->crime = 0;
    }
}
