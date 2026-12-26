// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks and frees a node chain under a head node, optional per-item callback, sets head item to null)
// sub_1401d12f0 -- BSSimpleList node-chain clear (master-size list)
#include <stddef.h>

// Opaque_1401d12f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d12f0_arg;

extern "C" void operator_delete_sized(void*, unsigned long long) noexcept;  // 1415a743c

namespace {
typedef void (*ClearCallback)(void*, void*);
}

extern "C" void sub_1401d12f0(void* list /* src: GUESS (medium) */, ClearCallback fn /* src: GUESS (medium) */, Opaque_1401d12f0_arg* arg /* src: GUESS (medium) */);

namespace {
struct Node {
    void* item;
    Node* next;
    ~Node() {
        sub_1401d12f0(this, 0, 0);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}

extern "C" void sub_1401d12f0(void* list /* src: GUESS (medium) */, ClearCallback fn /* src: GUESS (medium) */, Opaque_1401d12f0_arg* arg /* src: GUESS (medium) */) throw(...) {
    Node* self = (Node*)list;  // src: GUESS (medium)
    Node* next = self->next;  // src: GUESS (high)
    if (next) {
        do {
            Node** link = &next->next;  // src: GUESS (medium)
            next = *link;
            *link = 0;
            if (fn) {
                fn(self->next, arg);
            } else {
                delete self->next;
            }
            self->next = next;
        } while (next);
        self->item = 0;
    } else {
        self->item = 0;
    }
}
