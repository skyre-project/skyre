// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks next-node chain, detaches each node to callback or delete, nulls head item; caller is list-fre)
// sub_1401d1240 -- BSSimpleList node-chain clear: detach each successor node and pass to callback or delete
#include <stddef.h>

// Opaque_1401d1240_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d1240_arg;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
typedef void (*CallbackFn)(void*, void*);
}

extern "C" void sub_1401d1240(void* list /* src: GUESS (medium) */, CallbackFn callback /* src: GUESS (medium) */, Opaque_1401d1240_arg* arg /* src: GUESS (low) */) throw(...);

namespace {
struct Node {
    void* item;
    Node* next;

    ~Node() {
        sub_1401d1240(this, 0, 0);
    }

    static void operator delete(void* p, size_t s) {
        operator_delete_sized(p, s);
    }
};
}

extern "C" void sub_1401d1240(void* list /* src: GUESS (medium) */, CallbackFn callback /* src: GUESS (medium) */, Opaque_1401d1240_arg* arg /* src: GUESS (low) */) throw(...) {
    Node* self = (Node*)list;  // src: GUESS (medium)
    Node* cur = self->next;  // src: GUESS (medium)
    while (cur) {
        Node* nxt = cur->next;  // src: GUESS (medium)
        cur->next = 0;
        // a callback takes ownership of the detached node; otherwise it is freed
        if (callback) {
            callback(self->next, arg);
        } else {
            delete self->next;
        }
        self->next = nxt;
        cur = nxt;
    }
    self->item = 0;
}
