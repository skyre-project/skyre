// name: BSSimpleList::DeletingDtor  // src: GUESS (confidence: high) (Deletes all following 16-byte nodes, clears the item, frees itself when flag bit one is set)
// sub_1405bea30 -- singly-linked chain scalar-deleting dtor (sibling instantiation of sub_1405be9a0)
#include "try_catch_rethrow_wrapper.h"

namespace {
// Struct_1405bea30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bea30_self {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bea30_self) == 0x10, "Struct_1405bea30_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* sub_1405bea30(void** self, unsigned flags) {
    Struct_1405bea30_self* node = (Struct_1405bea30_self*)self[1];  // src: GUESS (medium)
    while (node) {
        // detach the next link before the current node is destroyed
        void** link = &node->next;  // src: GUESS (medium)
        node = (Struct_1405bea30_self*)*link;
        *link = 0;
        if (self[1]) { TRYC(sub_1405bea30((void**)self[1], 1)); }
        self[1] = node;
    }
    *self = 0;
    if (flags & 1) { TRYC(operator_delete_sized(self, 0x10)); }
    return self;
}
