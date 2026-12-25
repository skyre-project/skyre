// SinglyLinkedList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SinglyLinkedList.h
#include "types/SinglyLinkedList.h"
// sub_14042a150 -- intrusive singly-linked list ctor: dword count = 0, sentinel node at +8 (next = null), tail pointer
// at +0x10 -> sentinel; returns this.
namespace {
struct ListHead {
    unsigned count;                     // +0x00
    void* head;                         // +0x08 sentinel.next
    void** tail;                        // +0x10
};
}

// sub_14042a150  name: SinglyLinkedList::SinglyLinkedList  // src: GUESS (confidence: medium) (zeroes count, nulls head, points tail at head field, returns this)
// sub_14042a150 -- intrusive singly-linked list ctor: dword count = 0, sentinel node at +8 (next = null), tail pointer
// at +0x10 -> sentinel; returns this.
void* SinglyLinkedList::Construct_14042a150() {
    SKD_FN(14042a150);
    ListHead* self = (ListHead*)this;
    self->count = 0;
    self->head = 0;
    self->tail = &self->head;
    return self;
}
