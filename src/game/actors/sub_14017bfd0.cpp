// name: BSSimpleList::`scalar deleting destructor'  // src: GUESS (confidence: high) (frees the rest of the list, then by the flag its own node of 0x10 bytes)
// sub_14017bfd0 -- scalar deleting dtor of the same chain node type: detach/destroy the chain, clear +0, free self when flags&1.
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_14017bfd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017bfd0_node {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bfd0_node) == 0x10, "Struct_14017bfd0_node layout");
}

namespace {
// Struct_14017bfd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017bfd0_self {
    unsigned long long size;           // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bfd0_self) == 0x10, "Struct_14017bfd0_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* sub_14017bfd0(Struct_14017bfd0_self* self, unsigned flags /* src: GUESS (medium) */) {
    Struct_14017bfd0_node* node = (Struct_14017bfd0_node*)self->next;  // src: GUESS (medium) -- head of the child chain at +8
    while (node) {
        long long* nextField = &node->next;  // src: GUESS (medium) -- link slot inside node
        node = (Struct_14017bfd0_node*)*nextField;
        *nextField = 0;
        if (self->next) {
            try {
                sub_14017bfd0((Struct_14017bfd0_self*)self->next, 1);
            } catch (...) { throw; }
        }
        self->next = node;
    }
    self->size = 0;
    if (flags & 1) {
        try {
            operator_delete_sized(self, 0x10);
        } catch (...) { throw; }
    }
    return self;
}
