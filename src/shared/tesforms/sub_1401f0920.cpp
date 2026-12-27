// name: BSSimpleList<GROUP_REACTION * __ptr64>::RemoveAll  // src: FO4_PDB (BSSimpleList<GROUP_REACTION * __ptr64>::RemoveAll, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.89; callees same 0, other 1)
// Drains a singly linked node list at a1[1]: calls a2 per node or recursively frees the child, then nulls *a1.
#include <stddef.h>

// Opaque_1401f0920_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0920_ctx;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
typedef void (*NodeCallback)(void*, void*);

struct Node {
    void* val;
    Node* next;
    ~Node();
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};
}

extern "C" void sub_1401f0920(void* head /* src: GUESS (medium) */, NodeCallback callback /* src: GUESS (medium) */, Opaque_1401f0920_ctx* ctx /* src: GUESS (low) */) throw(...);

namespace {
__forceinline Node::~Node() {
    sub_1401f0920(this, 0, 0);
}
}

extern "C" void sub_1401f0920(void* head /* src: GUESS (medium) */, NodeCallback callback /* src: GUESS (medium) */, Opaque_1401f0920_ctx* ctx /* src: GUESS (low) */) throw(...) {
    Node* self = (Node*)head;  // src: GUESS (high)
    Node* cur = self->next;  // src: GUESS (medium)
    while (cur) {
        Node* nxt = cur->next;  // src: GUESS (medium)
        cur->next = 0;
        if (callback) {
            callback(self->next, ctx);
        } else {
            delete self->next;
        }
        self->next = nxt;
        cur = nxt;
    }
    self->val = 0;
}
