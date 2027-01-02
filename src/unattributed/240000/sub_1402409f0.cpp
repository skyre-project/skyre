// name: BSSimpleList::AddHead  // src: GUESS (confidence: high) (moves the old first item to a new second node and stores the new item in front)
// sub_1402409f0 -- (list, other, alloc, arg): singly-linked 16-byte node chain {value, next} with the head value in
// list[0] and the chain in list[1]: if `other` has a head value and the list already has one, push a node holding the old
// head (allocated through the callback or the MemoryManager) onto the chain; then take other's head.
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_1402409f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402409f0_arg;

extern "C" void sub_1402409f0(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, s64* other /* src: GUESS (medium) */, long long* (*alloc)(long long, void*)/* src: GUESS (medium) */, Opaque_1402409f0_arg* arg /* src: GUESS (low) */) {
    long long head = *other;  // src: GUESS (high) pending head value taken from other[0]
    if (head == 0) return;
    if (list->item != 0) {
        clib::BSSimpleList<void *>* node;  // src: GUESS (medium) new chain node holding the old head
        if (alloc == 0) {
            node = (clib::BSSimpleList<void *>*)MMAlloc(0x10);  // no callback: allocate the 16-byte node from the MemoryManager
            if (node != 0) {
                node->item = (void *)(long long)list->item;
                node->next = 0;
            }
        } else {
            node = (clib::BSSimpleList<void *>*)alloc((long long)list->item, arg);
        }
        node->next = list->next;
        list->next = node;
        head = *other;
    }
    list->item = (void *)head;
}
