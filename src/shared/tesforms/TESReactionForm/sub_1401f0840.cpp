// name: TESReactionForm::ClearChildNodes  // src: GUESS (confidence: medium) (recursively frees a linked list at self+8, zeroes head, called from the destructor)
// Recursively clears a node's child list at +8, freeing each node (size 16) and zeroing the head at +0.
#include <windows.h>

namespace {
struct Struct_1401f0840_child;
}

namespace {
// Struct_1401f0840_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f0840_child {
    void* unk00;                        // 00
    Struct_1401f0840_child* nextChild;      // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f0840_child) == 0x10, "Struct_1401f0840_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_1401f0840(Struct_1401f0840_child* node /* src: GUESS (medium) */) throw(...);

extern "C" void sub_1401f0840(Struct_1401f0840_child* node /* src: GUESS (medium) */) throw(...) {
    clib::BSSimpleList<void *>* self = (clib::BSSimpleList<void *>*)node;  // src: GUESS (medium)
    Struct_1401f0840_child* child = (Struct_1401f0840_child*)self->next;  // src: GUESS (medium)
    if (child) {
        do {
            Struct_1401f0840_child* nextChild = child->nextChild;  // src: GUESS (medium)
            child->nextChild = 0;
            Struct_1401f0840_child* head = (Struct_1401f0840_child*)self->next;  // src: GUESS (medium)
            if (head) {
                CallNoexcept(sub_1401f0840, head);
                // Frees the detached node; size 16 passed to the deallocator.
                CallNoexcept(operator_delete_sized, (void*)(head), 0x10);
            }
            self->next = (clib::BSSimpleList<void *> *)nextChild;
            child = nextChild;
        } while (child);
        self->item = 0;
    } else {
        self->item = 0;
    }
}
