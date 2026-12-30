// name: FreeIntrusiveNodeList  // src: GUESS (confidence: medium) (recursively frees nodes hanging off owner[1] via a deallocator, then zeroes owner[0])
// Recursive free of the intrusive list hanging off a1[1]; zeroes a1[0] at the end.
#include <stddef.h>

namespace {
// Struct_14017b7e0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017b7e0_owner {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017b7e0_owner) == 0x10, "Struct_14017b7e0_owner layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_14017b7e0(Struct_14017b7e0_owner* owner /* src: GUESS (medium) */) throw(...) {
    char* lastNode = 0;  // src: GUESS (medium) (last node visited, returned)
    Struct_14017b7e0_owner* node = (Struct_14017b7e0_owner*)owner->next;  // src: GUESS (medium) (list head node)
    if (node) {
        do {
            lastNode = (char*)&node->next;
            node = (Struct_14017b7e0_owner*)node->next;
            *(void**)lastNode = 0;
            Struct_14017b7e0_owner* child = (Struct_14017b7e0_owner*)owner->next;  // src: GUESS (medium) (child list to free)
            if (child) {
                CallNoexcept(sub_14017b7e0, child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            owner->next = node;
        } while (node);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
}
