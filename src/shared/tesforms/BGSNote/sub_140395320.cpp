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

namespace {
// Struct_140395320_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140395320_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140395320_list) == 0x10, "Struct_140395320_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_140395320(Struct_140395320_list* list /* src: GUESS (medium) */) throw(...);

extern "C" void sub_140395320(Struct_140395320_list* list /* src: GUESS (low) */) throw(...) {
    Struct_140395320_list* node = (Struct_140395320_list*)list->next;  // src: GUESS (medium)
    void** returnSlot = 0;  // src: GUESS (low)
    if (node) {
        do {
            returnSlot = &node->next;
            node = (Struct_140395320_list*)node->next;
            *returnSlot = 0;
            Struct_140395320_child* child = (Struct_140395320_child*)list->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_140395320, (Struct_140395320_list*)child);
                // the freed block is the 0x10-byte child node
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
