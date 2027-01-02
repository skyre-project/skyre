// name: BSSimpleList::`scalar deleting destructor'  // src: GUESS (confidence: high) (frees the rest of the list, then by the flag its own node of 0x10 bytes)
// sub_14017bfd0 -- scalar deleting dtor of the same chain node type: detach/destroy the chain, clear +0, free self when flags&1.
#include "field_vcall_fixed_strings_ref.h"
#include "types/_nested.h"

namespace {
// Struct_14017bfd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017bfd0_node {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bfd0_node) == 0x10, "Struct_14017bfd0_node layout");
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* sub_14017bfd0(clib::BSSimpleList<void *>* self, unsigned flags /* src: GUESS (medium) */) throw(...) {
    Struct_14017bfd0_node* node = (Struct_14017bfd0_node*)self->next;  // src: GUESS (medium) -- head of the child chain at +8
    while (node) {
        long long* nextField = &node->next;  // src: GUESS (medium) -- link slot inside node
        node = (Struct_14017bfd0_node*)*nextField;
        *nextField = 0;
        if (self->next) {
            sub_14017bfd0(self->next, 1);
        }
        self->next = (clib::BSSimpleList<void *> *)node;
    }
    self->item = 0;
    if (flags & 1) {
        operator_delete_sized(self, 0x10);
    }
    return self;
}
