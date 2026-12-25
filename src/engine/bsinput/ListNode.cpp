// ListNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ListNode.h
#include "types/ListNode.h"
#include <stdint.h>
namespace {
struct ListNode_140d6e8b0 {
    void* vftable;
    ListNode_140d6e8b0* prev;
    ListNode_140d6e8b0* next;
    void* owner;
};
}

// sub_140d6e8b0  name: ListNode::Remove  // src: GUESS (confidence: medium) (unlinks prev/next neighbors, clears pointers, or delegates to owner vfunc +0x1a0)
// Unlinks a list node via its owner's vfunc +0x1a0 or directly from its neighbors.
uint64_t ListNode::Remove() {
    SKD_FN(140d6e8b0);
    ListNode_140d6e8b0* self = (ListNode_140d6e8b0*)this;
    void* owner = self->owner;
    if (owner) {
        return (*(uint64_t (**)(void*, ListNode_140d6e8b0*))(*(char**)owner + 0x1a0))(owner, self);
    }
    if (self->next && self->prev) {
        self->prev->next = self->next;
        self->next->prev = self->prev;
    }
    self->prev = nullptr;
    self->next = nullptr;
    self->owner = nullptr;
    return 0;
}
