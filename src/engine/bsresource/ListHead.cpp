// ListHead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ListHead.h
#include "types/ListHead.h"
// sub_14042a170 -- ctor of a small list/tree header: count (dword +0) = 0, head (+8) = null, tail/last-link
// pointer (+0x10) = &head (empty sentinel). Returns this.
namespace {
struct ListHead_14042a170 {
    unsigned int count;                 // +0x00
    void* head;                         // +0x08
    void** tail;                        // +0x10 -> &head when empty
};
}
// sub_140512620 -- intrusive singly-linked list ctor: dword count = 0, sentinel node at +8 (next = null), tail pointer
// at +0x10 -> sentinel; returns this.
namespace {
struct ListHead_140512620 {
    unsigned count;                     // +0x00
    void* head;                         // +0x08 sentinel.next
    void** tail;                        // +0x10
};
}

// sub_14042a170  name: ListHead::ListHead  // src: GUESS (confidence: medium) (ctor: zeroes count, nulls head, points tail at head)
// sub_14042a170 -- ctor of a small list/tree header: count (dword +0) = 0, head (+8) = null, tail/last-link
// pointer (+0x10) = &head (empty sentinel). Returns this.
void* ListHead::Construct_14042a170() {
    SKD_FN(14042a170);
    ListHead_14042a170* self = (ListHead_14042a170*)this;
    void** headSlot = &self->head;  // src: GUESS (medium)
    self->count = 0;
    *headSlot = 0;
    self->tail = headSlot;
    return self;
}

// sub_140512620  name: ListHead::ListHead  // src: GUESS (confidence: medium) (zeroes count, null sentinel next, tail points at sentinel)
// sub_140512620 -- intrusive singly-linked list ctor: dword count = 0, sentinel node at +8 (next = null), tail pointer
// at +0x10 -> sentinel; returns this.
void* ListHead::Construct_140512620() {
    SKD_FN(140512620);
    ListHead_140512620* self = (ListHead_140512620*)this;
    self->count = 0;
    self->head = 0;
    self->tail = &self->head;
    return self;
}
