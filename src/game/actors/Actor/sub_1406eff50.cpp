// name: ClearIntrusiveListNodes  // src: GUESS (confidence: medium) (detaches nodes one by one, invokes callback or recursively clears and frees 0x10-byte nodes, zeroes )
// sub_1406eff50 -- clear an intrusive singly-linked list container (head @+8): detach each node, hand it to the
// callback cb(head, arg) if given, otherwise recursively clear it and free the 0x10-byte node; then zero +0.
#include "field_vcall_ref_extra_handle.h"

// Opaque_1406eff50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406eff50_arg;
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
struct LN {
    unsigned long long cnt;
    LN* next;
};

extern "C" void sub_1406eff50(LN* self, void (*cb)(LN*, void*) /* src: GUESS (medium) per-node callback */, Opaque_1406eff50_arg* arg /* src: GUESS (low) opaque callback argument */) {
    LN* node = self->next;  // src: GUESS (medium) first list node
    if (!node) {
        self->cnt = 0;
    } else {
        do {
            LN** nextSlot = &node->next;  // src: GUESS (medium) link field of the current node
            node = *nextSlot;
            *nextSlot = 0;
            if (cb) {
                cb(self->next, arg);
            } else {
                LN* head = self->next;  // src: GUESS (medium) node being freed
                if (head) {
                    try {
                        sub_1406eff50(head, 0, 0);
                    } catch (...) { throw; }
                    operator_delete_sized(head, 0x10);
                }
            }
            self->next = node;
        } while (node);
        self->cnt = 0;
    }
}
