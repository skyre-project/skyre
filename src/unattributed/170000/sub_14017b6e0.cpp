// name: ClearNodeList  // src: GUESS (confidence: low) (walks owner[1] list via node+8, frees each child recursively, nulls owner[0])
// Recursively frees the linked list hanging off owner[1] (node next at +8), then clears the head.
#include <stddef.h>
struct Opaque_14017b6e0_nextSlot;

namespace {
struct Struct_14017b6e0_child;
}

namespace {
// Struct_14017b6e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b6e0_child {
    void* unk00;                        // 00
    Struct_14017b6e0_child* unk08;      // 08
};
static_assert(sizeof(Struct_14017b6e0_child) == 0x10, "Struct_14017b6e0_child layout");
}

namespace {
// Struct_14017b6e0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017b6e0_owner {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017b6e0_owner) == 0x10, "Struct_14017b6e0_owner layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_14017b6e0(Struct_14017b6e0_owner* owner /* src: GUESS (medium) */);
extern "C" void* sub_14017b6e0(Struct_14017b6e0_owner* owner /* src: GUESS (low) */) {
    Struct_14017b6e0_owner* node = (Struct_14017b6e0_owner*)owner->next;  // src: GUESS (medium)
    Opaque_14017b6e0_nextSlot* nextSlot;  // src: GUESS (medium) (address of node+8, the next-pointer slot)
    if (node) {
        do {
            nextSlot = (Opaque_14017b6e0_nextSlot*)(&node->next);
            node = (Struct_14017b6e0_owner*)node->next;
            *(void**)nextSlot = 0;
            Struct_14017b6e0_child* child = (Struct_14017b6e0_child*)owner->next;  // src: GUESS (medium)
            if (child) {
                sub_14017b6e0((Struct_14017b6e0_owner*)owner->next);  // src: GUESS (low) (recurse on the child list)
                nextSlot = (Opaque_14017b6e0_nextSlot*)(((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10));  // free with size 0x10
            }
            owner->next = node;
        } while (node);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
    return nextSlot;  // src: GUESS (low)
}
