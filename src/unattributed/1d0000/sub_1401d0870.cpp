// name: BSSimpleList<_ULARGE_INTEGER *>::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all following nodes and clears the item; destroys the nodes of TESFile's master data list)
// sub_1401d0870 -- destroy a singly-linked chain of 16-byte nodes owned by this node (head at +8): pop each head node, destroy it recursively, free it with the sized delete (16 bytes), then reset the first-field.
#include <stddef.h>

extern "C" void operator_delete_sized(void*, size_t) noexcept;  // 1415a743c

namespace {
struct N {
    N* first;  // src: GUESS (low) (cleared to 0 at end of destroy)
    N* head;  // src: GUESS (medium) (chain head at +8, popped in loop)
    ~N();
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}

extern "C" void sub_1401d0870(N* self);

namespace {
__forceinline N::~N() {
    sub_1401d0870(this);
}
}

extern "C" void sub_1401d0870(N* self /* src: GUESS (high) */) {
    N* node = self->head;  // src: GUESS (medium) (current chain node)
    if (node != 0) {
        do {
            // Detach the next node before deleting the current head.
            N** nextSlot = &node->head;  // src: GUESS (medium) (link field of node)
            node = *nextSlot;
            *nextSlot = 0;
            delete self->head;
            self->head = node;
        } while (node != 0);
        self->first = 0;
    } else {
        self->first = 0;
    }
}
