// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks a singly linked list from head->next, optional per-node callback or delete, clears item)
// Walks the intrusive list at a1[1], clearing links, invoking a2 per node or recursively freeing (sized 0x10).
#include <stddef.h>

// Opaque_1403e0760_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e0760_callback;

// Opaque_1403e0760_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e0760_context;

extern "C" void operator_delete_sized(void*, unsigned long long) noexcept;  // 1415a743c
extern "C" void sub_1403e0760(void* head, Opaque_1403e0760_callback* callback, Opaque_1403e0760_context* context);

namespace {
struct ListNode {
    void* item;
    ListNode* next;

    ~ListNode() {
        sub_1403e0760(this, 0, 0);
    }

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}  // namespace

extern "C" void sub_1403e0760(void* head /* src: GUESS (medium) */, Opaque_1403e0760_callback* callback /* src: GUESS (medium) */, Opaque_1403e0760_context* context /* src: GUESS (medium) */) throw(...) {
    ListNode* self = (ListNode*)head;  // src: GUESS (medium)
    ListNode* cur = self->next;  // src: GUESS (medium)
    if (cur) {
        do {
            ListNode* next = cur->next;  // src: GUESS (medium)
            cur->next = 0;
            if (callback) {
                // Per-node callback runs before the node is detached and freed.
                ((void (*)(void*, void*))callback)(self->next, context);
            } else {
                delete self->next;
            }
            self->next = next;
            cur = next;
        } while (cur);
        self->item = 0;
    } else {
        self->item = 0;
    }
}
