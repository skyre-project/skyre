// name: ClearSimpleList  // src: GUESS (confidence: low) (unlinks and frees singly linked nodes at self+8, optional callback, zeroes count at +0; generic cont)
// sub_140419db0 -- tear down a singly linked list owned by `self` (head at +8): unlink each node, then either hand it to the
// caller's callback or recursively tear down + delete it (node size 0x10); finally zero the count word at +0.
#include "types/ActiveEffectHitListNode.h"

// Opaque_140419db0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140419db0_arg;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_140419db0(ActiveEffectHitListNode* self /* src: GUESS (medium) */, void (*cb /* src: GUESS (medium) */)(void*, void*), Opaque_140419db0_arg* arg /* src: GUESS (medium) */);
namespace {
struct LNode {
    void* a;
    LNode* next;
    ~LNode() { sub_140419db0((ActiveEffectHitListNode*)this, 0, 0); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}
extern "C" void sub_140419db0(ActiveEffectHitListNode* self, void (*cb)(void*, void*), Opaque_140419db0_arg* arg) {
    LNode* node = (LNode*)self->next;  // src: GUESS (medium)
    if (node == 0) {
        self->item = 0;
    } else {
        do {
            LNode** nextSlot = &node->next;  // src: GUESS (medium)
            node = *nextSlot;
            *nextSlot = 0;
            if (cb == 0) {
                // no callback: destroy the unlinked head node
                LNode* head = (LNode*)self->next;  // src: GUESS (medium)
                if (head != 0) delete head;
            } else {
                cb(self->next, arg);
            }
            *(LNode**)&self->next = node;
        } while (node != 0);
        self->item = 0;
    }
}
