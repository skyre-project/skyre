// ListHdr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ListHdr.h
#include "types/ListHdr.h"
// sub_140fd6ef0 -- constructor of a small singly-linked-list header: count (+0) = 0, head (+8) = null,
// tail-link pointer (+0x10) = &head. Returns this.
namespace {
struct ListHdr_140fd6ef0 {
    int count;
    void* head;
    void** tail;
};
}

// sub_140fd6ef0  name: ListHdr::ListHdr  // src: GUESS (confidence: medium) (constructor-style init of count, head, tail)
// sub_140fd6ef0 -- constructor of a small singly-linked-list header: count (+0) = 0, head (+8) = null,
// tail-link pointer (+0x10) = &head. Returns this.
void* ListHdr::Construct_140fd6ef0() {
    SKD_FN(140fd6ef0);
    ListHdr_140fd6ef0* self = (ListHdr_140fd6ef0*)this;
    void** headLink = &self->head;  // src: GUESS (medium) (address of head, stored as tail link)
    self->count = 0;
    *headLink = 0;
    self->tail = headLink;
    return self;
}
