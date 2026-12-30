// name: ClearLinkedNodeList  // src: GUESS (confidence: low) (recursively frees nodes chained at offset +8 with a 0x10-byte deallocator, then nulls the head)
// Recursive linked-list teardown: frees each node in a1[1] chain, then clears a1[0].

namespace {
// Struct_1403de180_listArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de180_listArg {
    unsigned long long unk00;           // 00
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403de180_listArg) == 0x10, "Struct_1403de180_listArg layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_1403de180(Struct_1403de180_listArg* list /* src: GUESS (medium) */) throw(...) {
    void* ret;  // src: GUESS (low)
    Struct_1403de180_listArg* next = (Struct_1403de180_listArg*)list->next;  // src: GUESS (medium)
    if (next) {
        do {
            // Detach the next link from the current node before freeing it.
            ret = &next->next;
            next = (Struct_1403de180_listArg*)next->next;
            *(unsigned long long*)ret = 0;
            Struct_1403de180_listArg* node = (Struct_1403de180_listArg*)list->next;  // src: GUESS (medium)
            if (node) {
                CallNoexcept(sub_1403de180, node);
                CallNoexcept(operator_delete_sized, (void*)(node), 0x10);
            }
            list->next = (unsigned long long)next;
        } while (next);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
