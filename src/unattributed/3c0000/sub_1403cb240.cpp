// name: ClearNodeChain  // src: GUESS (confidence: low) (recursively frees node[1] children via sub_1415a743c with size 0x10, then nulls node)
// Recursive singly-linked list teardown: frees nodes hanging off node[1], then clears node.

namespace {
struct Struct_1403cb240_child;
}

namespace {
// Struct_1403cb240_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cb240_child {
    void* unk00;                        // 00
    Struct_1403cb240_child* unk08;      // 08
};
static_assert(sizeof(Struct_1403cb240_child) == 0x10, "Struct_1403cb240_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_1403cb240(clib::BSSimpleList<void *>* node /* src: GUESS (medium) */) throw(...) {
    void** lastLink = 0;  // src: GUESS (low)
    clib::BSSimpleList<void *>* cur = node->next;  // src: GUESS (medium)
    if (cur) {
        do {
            lastLink = (void **)&cur->next;
            cur = cur->next;
            // Unlink the current entry before its block is handled below.
            *lastLink = 0;
            Struct_1403cb240_child* child = (Struct_1403cb240_child*)node->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_1403cb240, (clib::BSSimpleList<void *>*)child);
                // Free the detached child block (size 0x10).
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            node->next = cur;
        } while (cur);
        node->item = 0;
    } else {
        node->item = 0;
    }
}
