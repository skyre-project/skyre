// name: ClearSimpleListNodes  // src: GUESS (confidence: medium) (walks head->next chain, deletes or callbacks each node, nulls head->val; Node destructor re-enters i)
// sub_140255ed0: walk a singly linked node list at a1[1], optional callback or recursive delete per node, clear head.
#include <stddef.h>
#include <stdint.h>

// Opaque_140255ed0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140255ed0_context;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
typedef void (*NodeCallback)(void*, void*);

struct Node {
    void* val;
    Node* next;

    ~Node();
    static void operator delete(void* p, size_t n) noexcept {
        ((void (*)(void*, size_t))&operator_delete_sized)(p, n);
    }
};
}  // namespace

extern "C" void sub_140255ed0(Node* head /* src: GUESS (medium) */, NodeCallback callback /* src: GUESS (medium) */, Opaque_140255ed0_context* context /* src: GUESS (low) */) throw(...) {
    Node* node = head->next;  // src: GUESS (medium)
    if (node) {
        do {
            Node* following = node->next;  // src: GUESS (medium)
            node->next = nullptr;
            if (callback) {
                callback(head->next, context);
            } else {
                // Delete the detached node; the destructor re-enters with nulls.
                delete head->next;
            }
            head->next = following;
            node = following;
        } while (node);
        head->val = nullptr;
    } else {
        head->val = nullptr;
    }
}

namespace {
Node::~Node() {
    sub_140255ed0(this, nullptr, nullptr);
}
}  // namespace
