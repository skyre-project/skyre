// name: BSSimpleList<RANK_DATA *>::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all 0x10-byte nodes recursively, clears item; used as destructor of the faction rank list node)
// Recursively tears down the singly linked node list at a1[1], freeing each node via sub_1415a743c(node, 0x10).
struct Opaque_1403b6000_link;

namespace {
struct Struct_1403b6000_child;
}

namespace {
// Struct_1403b6000_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b6000_child {
    void* unk00;                        // 00
    Struct_1403b6000_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b6000_child) == 0x10, "Struct_1403b6000_child layout");
}

namespace {
// Struct_1403b6000_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b6000_base {
    void* item;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b6000_base) == 0x10, "Struct_1403b6000_base layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_1403b6000(Struct_1403b6000_child* list /* src: GUESS (low) */) throw(...) {
    Struct_1403b6000_base* base = (Struct_1403b6000_base*)list;  // src: GUESS (low)
    Struct_1403b6000_child* node = (Struct_1403b6000_child*)base->next;  // src: GUESS (medium)
    Opaque_1403b6000_link* link;  // src: GUESS (low)
    if (node) {
        do {
            link = (Opaque_1403b6000_link*)((char*)&node->next);
            node = node->next;
            *(void**)link = 0;
            Struct_1403b6000_child* child = (Struct_1403b6000_child*)base->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_1403b6000, child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            base->next = node;
        } while (node);
        base->item = 0;
    } else {
        base->item = 0;
    }
}
