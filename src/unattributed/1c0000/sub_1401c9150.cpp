// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks a singly linked chain at offset 8, frees or callbacks each node, then nulls the head value)
// sub_1401c9150 -- destroy a singly linked chain (head at self+8, link at node+8): detach each node,
// then either call cb(node, arg) or recursively clear + free (0x10 bytes) the node.
#include <stddef.h>

// Opaque_1401c9150_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9150_arg;

extern "C" void operator_delete_sized(void*, unsigned) noexcept;  // 1415a743c

namespace {
typedef void (*NodeCallback)(void*, void*);
}

extern "C" void sub_1401c9150(void* self, NodeCallback cb, Opaque_1401c9150_arg* arg);

namespace {
struct Node {
    void* val;
    Node* next;
    __forceinline ~Node() {
        sub_1401c9150(this, 0, 0);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, (unsigned)s);
    }
};
}

extern "C" void sub_1401c9150(void* self, NodeCallback cb, Opaque_1401c9150_arg* arg) throw(...) {
    Node* head = (Node*)self;  // src: GUESS (medium) chain owner whose val is cleared
    Node* cur = head->next;  // src: GUESS (medium) first node in the chain
    if (cur) {
        do {
            Node** link = &cur->next;  // src: GUESS (medium) detaches the following node
            cur = *link;
            *link = 0;
            if (cb) {
                cb(head->next, arg);
            } else {
                delete head->next;
            }
            head->next = cur;
        } while (cur);
        head->val = 0;
    } else {
        head->val = 0;
    }
}
