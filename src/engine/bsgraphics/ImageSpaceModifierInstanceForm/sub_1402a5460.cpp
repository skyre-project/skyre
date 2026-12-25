// name: BSSimpleList::`scalar deleting destructor'  // src: GUESS (confidence: high) (frees the rest of the list, releases the item and by the flag frees its node of 0x10 bytes)
// sub_1402a5460 -- scalar deleting destructor of a 16-byte list node {NiPointer item; Node* next}: unlink and
// destroy the chain, release item, free if (flags & 1).
#include "field_vcall_ref_extra_handle.h"

// Opaque_1402a5460_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a5460_held;
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
struct LNode {
    void* item;
    LNode* next;
};
extern "C" LNode* sub_1402a5460(LNode* self, unsigned flags /* src: GUESS (high) */);

extern "C" LNode* sub_1402a5460(LNode* self, unsigned flags /* src: GUESS (high) */) {
    LNode* chain = self->next;  // src: GUESS (medium)
    while (chain) {
        LNode** link = &chain->next;  // src: GUESS (medium)
        chain = *link;
        *link = 0;
        if (self->next) sub_1402a5460(self->next, 1);
        self->next = chain;
    }
    Opaque_1402a5460_held* held = (Opaque_1402a5460_held*)self->item;  // src: GUESS (medium)
    if (held) {
        self->item = 0;
        RelNi(held);
    }
    RelNi(self->item);
    if (flags & 1) operator_delete_sized(self, 0x10);
    return self;
}
