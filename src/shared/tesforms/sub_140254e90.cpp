// name: BSSimpleList<TESRegionGrassObject *>::~BSSimpleList  // src: GUESS (confidence: medium) (frees following 0x10-byte nodes and clears the item; used on the region grass object list)
// Recursive linked-list teardown: frees each node via sub_1415a743c(node, 0x10) and clears head/link slots.
struct Opaque_140254e90_lastSlot;

namespace {
struct Struct_140254e90_head;
}

namespace {
// Struct_140254e90_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140254e90_head {
    void* unk00;                        // 00
    Struct_140254e90_head* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140254e90_head) == 0x10, "Struct_140254e90_head layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_140254e90(clib::BSSimpleList<void *>* self /* src: GUESS (medium) */) throw(...) {
    Struct_140254e90_head* node = (Struct_140254e90_head*)self->next;  // src: GUESS (medium)
    Opaque_140254e90_lastSlot* lastSlot = 0;  // src: GUESS (medium)
    if (node) {
        do {
            lastSlot = (Opaque_140254e90_lastSlot*)(&node->next);
            node = node->next;
            *(void**)lastSlot = 0;
            Struct_140254e90_head* head = (Struct_140254e90_head*)self->next;  // src: GUESS (medium)
            if (head) {
                CallNoexcept(sub_140254e90, (clib::BSSimpleList<void *>*)head);
                // free the detached child node (size 0x10)
                CallNoexcept(operator_delete_sized, (void*)((char*)head), 0x10);
            }
            self->next = (clib::BSSimpleList<void *> *)node;
        } while (node);
        self->item = 0;
    } else {
        self->item = 0;
    }
}
