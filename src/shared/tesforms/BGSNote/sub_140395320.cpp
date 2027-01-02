// name: BSSimpleList<TESQuest *>::~BSSimpleList  // src: GUESS (confidence: medium) (deletes the chain behind the head without callback, itself called before each node is freed; BGSNote quests)
// sub_140395320: recursively frees the linked list hanging off a1[1] (node size 0x10), then clears a1[0].

namespace {
struct Struct_140395320_child;
}

namespace {
// Struct_140395320_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140395320_child {
    void* unk00;                        // 00
    Struct_140395320_child* unk08;      // 08
};
static_assert(sizeof(Struct_140395320_child) == 0x10, "Struct_140395320_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_140395320(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */) throw(...);

extern "C" void sub_140395320(clib::BSSimpleList<void *>* list /* src: GUESS (low) */) throw(...) {
    clib::BSSimpleList<void *>* node = list->next;  // src: GUESS (medium)
    void** returnSlot = 0;  // src: GUESS (low)
    if (node) {
        do {
            returnSlot = (void **)&node->next;
            node = node->next;
            *returnSlot = 0;
            Struct_140395320_child* child = (Struct_140395320_child*)list->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_140395320, (clib::BSSimpleList<void *>*)child);
                // the freed block is the 0x10-byte child node
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->next = node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
