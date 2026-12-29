// name: BSSimpleList::Remove  // src: GUESS (confidence: high) (walks list comparing item pointers, unlinks matching node, deletes it; head node special-cased)
// sub_1404a2b70: BSSimpleList::Remove(item)
#include <stddef.h>
#include <stdint.h>

// Opaque_1404a2b70_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a2b70_item;

extern "C" void* BSSimpleList_RemoveAll_a32a0(void** list, void* (*callback)(void*, unsigned long long), unsigned long long a3);  // 1404a32a0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct ListNode {
    void* item;
    ListNode* next;

    __forceinline ~ListNode() {
        BSSimpleList_RemoveAll_a32a0((void**)this, nullptr, 0);
    }
    static __forceinline void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}

extern "C" void sub_1404a2b70(ListNode* head /* src: GUESS (high) */, Opaque_1404a2b70_item* item /* src: GUESS (high) */) {
    if (!item)
        return;

    ListNode* second = head->next;  // src: GUESS (medium)
    if (!second && !head->item)
        return;

    ListNode* cur = head;  // src: GUESS (medium)
    ListNode* prev = head;  // src: GUESS (medium)
    while (cur->item != item) {
        prev = cur;
        cur = cur->next;
        if (!cur)
            return;
    }

    // The head node is stored inline, so removing it copies the second node up into it.
    if (cur == head) {
        if (second) {
            head->next = second->next;
            head->item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            head->item = nullptr;
        }
    } else {
        prev->next = cur->next;
        cur->next = nullptr;
        delete cur;
    }
}
