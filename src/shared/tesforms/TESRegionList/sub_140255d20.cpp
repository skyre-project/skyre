// name: TESRegionList::ClearNodes  // src: GUESS (confidence: medium) (recursively frees the chain at offset 8 via sized delete 0x10, then nulls the head; called from the )
// sub_140255d20: recursively free a linked list hanging off a1[1] (sized delete 0x10), then clear a1[0] and a1[1].
struct Opaque_140255d20_link;

namespace {
struct Struct_140255d20_child;
}

namespace {
// Struct_140255d20_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140255d20_child {
    void* unk00;                        // 00
    Struct_140255d20_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140255d20_child) == 0x10, "Struct_140255d20_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// Recursively frees the chain hanging off the list head at offset 8, then clears the head.
#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_140255d20(Struct_140255d20_child* listHead /* src: GUESS (medium) */) throw(...) {
    clib::BSSimpleList<void *>* self = (clib::BSSimpleList<void *>*)listHead;
    Opaque_140255d20_link* link;  // src: GUESS (low)
    Struct_140255d20_child* node = (Struct_140255d20_child*)self->next;  // src: GUESS (medium)
    if (node) {
        do {
            // Unlink the current node from its successor before freeing the successor chain.
            link = (Opaque_140255d20_link*)((char*)&node->next);
            node = node->next;
            *(void**)link = 0;
            Struct_140255d20_child* child = (Struct_140255d20_child*)self->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_140255d20, child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            self->next = (clib::BSSimpleList<void *> *)node;
        } while (node);
        self->item = 0;
    } else {
        self->item = 0;
    }
}
