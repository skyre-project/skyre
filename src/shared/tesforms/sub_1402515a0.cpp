// name: DrainList_1402515a0  // src: GUESS (confidence: medium) (drains a list at this+8, frees nodes)
#include <stddef.h>

// Opaque_1402515a0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402515a0_callbackArg;

// Drains a singly linked list at this+8: calls callback or recursively frees each node via sub_1415a743c.
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c

namespace {
typedef void (*DrainCallback)(void*, void*);

struct ListNode {
    void* value;
    ListNode* next;

    ~ListNode();
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};
}

extern "C" void sub_1402515a0(ListNode* list /* src: GUESS (high) */, DrainCallback callback /* src: GUESS (medium) */, Opaque_1402515a0_callbackArg* callbackArg /* src: GUESS (medium) */);

namespace {
__forceinline ListNode::~ListNode() {
    sub_1402515a0(this, 0, 0);
}
}

extern "C" void sub_1402515a0(ListNode* list /* src: GUESS (high) */, DrainCallback callback /* src: GUESS (medium) */, Opaque_1402515a0_callbackArg* callbackArg /* src: GUESS (medium) */) throw(...) {
    ListNode* cur = list->next;  // src: GUESS (medium)
    if (cur) {
        do {
            ListNode* next = cur->next;  // src: GUESS (medium)
            cur->next = 0;
            if (callback) {
                callback(list->next, callbackArg);
            } else {
                delete list->next;
            }
            list->next = next;
            cur = next;
        } while (cur);
        list->value = 0;
    } else {
        list->value = 0;
    }
}
