// name: LinkedList_ClearNodes  // src: GUESS (confidence: medium) (walks chain at +8 freeing 0x10-byte nodes recursively, zeroes head count at +0; destructor caller)
// sub_14017b860 -- singly-linked chain destroy (next at +8): detaches nodes one at a time, recursively destroying and freeing (0x10 bytes)
// each head node; clears +0 at the end.
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_14017b860_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b860_node {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14017b860_node) == 0x10, "Struct_14017b860_node layout");
}

namespace {
struct Struct_14017b860_child;
}

namespace {
// Struct_14017b860_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b860_child {
    unsigned long long unk00;           // 00
    Struct_14017b860_child* unk08;      // 08
};
static_assert(sizeof(Struct_14017b860_child) == 0x10, "Struct_14017b860_child layout");
}

namespace {
// Struct_14017b860_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017b860_self {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14017b860_self) == 0x10, "Struct_14017b860_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_14017b860(Struct_14017b860_self* self /* src: GUESS (medium) */) {
    Struct_14017b860_node* node = (Struct_14017b860_node*)self->unk08;  // src: GUESS (medium)
    if (!node) {
        self->unk00 = 0;
        return;
    }
    do {
        long long* nextLink = &node->unk08;  // src: GUESS (medium)
        node = (Struct_14017b860_node*)*nextLink;
        *nextLink = 0;  // detach node before destroying the child
        Struct_14017b860_child* child = (Struct_14017b860_child*)self->unk08;  // src: GUESS (medium)
        if (child) {
            // rethrow-only handlers; kept so the generated EH code matches the original
            try {
                sub_14017b860((Struct_14017b860_self*)child);
            } catch (...) { throw; }
            try {
                operator_delete_sized(child, 0x10);
            } catch (...) { throw; }
        }
        self->unk08 = node;
    } while (node);
    self->unk00 = 0;
}
