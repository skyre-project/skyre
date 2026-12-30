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

namespace {
// Struct_1401f0840_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f0840_self {
    void* unk00;                        // 00
    void* nextChild;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f0840_self) == 0x10, "Struct_1401f0840_self layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_1401f0840(Struct_1401f0840_child* node /* src: GUESS (medium) */) throw(...);

extern "C" void sub_1401f0840(Struct_1401f0840_child* node /* src: GUESS (medium) */) throw(...) {
    Struct_1401f0840_self* self = (Struct_1401f0840_self*)node;  // src: GUESS (medium)
    Struct_1401f0840_child* child = (Struct_1401f0840_child*)self->nextChild;  // src: GUESS (medium)
    if (child) {
        do {
            Struct_1401f0840_child* nextChild = child->nextChild;  // src: GUESS (medium)
            child->nextChild = 0;
            Struct_1401f0840_child* head = (Struct_1401f0840_child*)self->nextChild;  // src: GUESS (medium)
            if (head) {
                CallNoexcept(sub_1401f0840, head);
                // Frees the detached node; size 16 passed to the deallocator.
                CallNoexcept(operator_delete_sized, (void*)(head), 0x10);
            }
            self->nextChild = nextChild;
            child = nextChild;
        } while (child);
        self->unk00 = 0;
    } else {
        self->unk00 = 0;
    }
}
