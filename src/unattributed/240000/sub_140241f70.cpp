// name: ClearLinkedListNodes  // src: GUESS (confidence: low) (walks head->next list, optional callback or delete per node, zeroes head->val; called from Inventory)
// Unlinks and frees a singly linked list hanging off a1[1]; optional callback per node.
#include <stddef.h>

// Opaque_140241f70_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140241f70_ctx;

extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {
typedef void (*NodeCallback)(void*, void*);

struct ListNode {
    void* val;
    ListNode* next;

    ~ListNode() {
        sub_140241f70_impl(this, 0, 0);
    }

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }

    static void sub_140241f70_impl(ListNode* self, NodeCallback cb, void* ctx);
};
}  // namespace

extern "C" void sub_140241f70(void* owner /* src: GUESS (medium) */, NodeCallback onNode /* src: GUESS (medium) */, Opaque_140241f70_ctx* ctx /* src: GUESS (medium) */);

void ListNode::sub_140241f70_impl(ListNode* self, NodeCallback cb, void* ctx) {
    sub_140241f70(self, cb, (Opaque_140241f70_ctx*)ctx);
}

extern "C" void sub_140241f70(void* owner /* src: GUESS (medium) */, NodeCallback onNode /* src: GUESS (medium) */, Opaque_140241f70_ctx* ctx /* src: GUESS (medium) */) throw(...) {
    ListNode* head = static_cast<ListNode*>(owner);  // src: GUESS (medium)
    ListNode* next = head->next;
    if (next) {
        do {
            ListNode** link = &next->next;  // src: GUESS (high)
            next = *link;
            *link = 0;
            if (onNode) {
                onNode(head->next, ctx);
            } else {
                delete head->next;
            }
            head->next = next;
        } while (next);
        head->val = 0;
    } else {
        head->val = 0;
    }
}
