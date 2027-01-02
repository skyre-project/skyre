// name: BSSimpleList<TESQuestStageItem *>::~BSSimpleList  // src: GUESS (confidence: medium) (frees following 0x10-byte nodes and clears item; used on quest log and stage item lists)
#include <windows.h>
struct Opaque_140383770_nextSlot;

namespace {
struct Struct_140383770_child;
}

namespace {
// Struct_140383770_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383770_child {
    void* unk00;                        // 00
    Struct_140383770_child* unk08;      // 08
};
static_assert(sizeof(Struct_140383770_child) == 0x10, "Struct_140383770_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_140383770(clib::BSSimpleList<void *>* owner /* src: GUESS (medium) (a1[1] holds a linked list head, *owner is cleared) */) throw(...) {
    Opaque_140383770_nextSlot* nextSlot = 0;  // src: GUESS (medium) (address of the node's next pointer, returned to caller)
    clib::BSSimpleList<void *>* node = owner->next;  // src: GUESS (medium) (list node being walked)
    if (node) {
        do {
            nextSlot = (Opaque_140383770_nextSlot*)(&node->next);
            node = node->next;
            *(void**)nextSlot = 0;
            Struct_140383770_child* child = (Struct_140383770_child*)owner->next;  // src: GUESS (medium) (sub-object hanging off owner)
            if (child) {
                CallNoexcept(sub_140383770, (clib::BSSimpleList<void *>*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 16);
            }
            owner->next = node;
        } while (node);
        owner->item = 0;
    } else {
        owner->item = 0;
    }
}
