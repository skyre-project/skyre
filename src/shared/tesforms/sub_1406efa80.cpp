// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks a next-linked chain, frees each 16-byte head recursively, then zeroes the slot 0 tail pointer)
// sub_1406efa80 -- recursively tears down a singly-linked list node {tail?, head@+8}: walk the chain,
// at each step detach the next pointer (node+8 := 0), free the current head (recursively clearing it first,
// sized delete 0x10), and install the detached remainder as the new head; finally zero the node's slot 0.
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
struct Struct_1406efa80_head;
}

namespace {
// Struct_1406efa80_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406efa80_head {
    void* unk00;                        // 00
    Struct_1406efa80_head* unk08;       // 08
};
static_assert(sizeof(Struct_1406efa80_head) == 0x10, "Struct_1406efa80_head layout");
}

namespace {
// Struct_1406efa80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406efa80_self {
    void* unk00;                        // 00
    void* remainder;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406efa80_self) == 0x10, "Struct_1406efa80_self layout");
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_1406efa80(Struct_1406efa80_self* self) {
    long long remainder = (long long)self->remainder;  // src: GUESS (medium) list cursor, starts at current head
    if (remainder == 0) {
        self->unk00 = 0;
        return;
    }
    do {
        long long* nextSlot = (long long*)(remainder + 8);  // src: GUESS (medium) node+8 holds the link
        remainder = *nextSlot;
        *nextSlot = 0;  // detach the rest of the chain before freeing the head
        Struct_1406efa80_head* head = (Struct_1406efa80_head*)self->remainder;  // src: GUESS (medium) current head being released
        if (head != 0) {
            sub_1406efa80((Struct_1406efa80_self*)head);
            operator_delete_sized(head, 0x10);
        }
        self->remainder = (void*)remainder;
    } while (remainder != 0);
    self->unk00 = 0;
}
