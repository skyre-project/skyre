// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: low) (scalar deleting dtor; walks singly-linked chain via +8 next, frees self with flag bit 0)
// sub_1405be9a0 -- singly-linked chain scalar-deleting dtor (next at +8, recursively destroy head node)
#include "try_catch_rethrow_wrapper.h"

namespace {
// Struct_1405be9a0_self: a record only this function uses (a list node: item, next); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1405be9a0_self {
    void* unk00;                        // 00
    Struct_1405be9a0_self* next;       // 08  next  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405be9a0_self) == 0x10, "Struct_1405be9a0_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* sub_1405be9a0(Struct_1405be9a0_self* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) (deleting-dtor flag bit 0) */) {
    Struct_1405be9a0_self* node = self->next;  // src: GUESS (medium) (walks the chain from the head node)
    while (node) {
        Struct_1405be9a0_self** nextField = &node->next;  // src: GUESS (high) (next pointer at +8)
        node = *nextField;
        *nextField = 0;
        if (self->next) { TRYC(sub_1405be9a0(self->next, 1)); }
        self->next = node;
    }
    self->unk00 = 0;
    if (flags & 1) { TRYC(operator_delete_sized(self, 0x10)); }
    return self;
}
