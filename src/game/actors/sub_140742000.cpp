// name: RemoveFromGlobalSimpleList  // src: GUESS (confidence: low) (walks the global list at DAT_143244cc0, unlinks the node whose item matches target, deletes it)
// sub_140742000: removes and deletes node matching a2 from list at 0x143244cc0
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140742000_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140742000_target;

namespace {
typedef void (*Callback)(void*, void*);
}

extern "C" void BSSimpleList_Clear_7f6b0(long long* list, Callback cb, void* arg);  // 14017f6b0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct ListNode {
    void* item;
    ListNode* next;

    ~ListNode() {
        next = nullptr;
        BSSimpleList_Clear_7f6b0((long long*)this, nullptr, nullptr);
    }

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}

extern "C" ListNode DAT_143244cc0;

extern "C" void sub_140742000(void* unusedArg /* src: GUESS (low) */, Opaque_140742000_target* target /* src: GUESS (high) */) {
    (void)unusedArg;
    if (!target)
        return;

    ListNode* second = g_RemoveFromGlobalSimpleList_data.next;  // src: GUESS (medium)
    if (!second && !g_RemoveFromGlobalSimpleList_data.item)
        return;

    ListNode* head = &g_RemoveFromGlobalSimpleList_data;  // src: GUESS (medium)
    ListNode* cur = head;  // src: GUESS (medium)
    ListNode* prev = head;  // src: GUESS (medium)
    while (cur->item != target) {
        prev = cur;
        cur = cur->next;
        if (!cur)
            return;
    }

    // Head node is stored inline in the global; pull the next node up into it.
    if (cur == head) {
        if (!second) {
            g_RemoveFromGlobalSimpleList_data.item = nullptr;
            return;
        }
        g_RemoveFromGlobalSimpleList_data.next = second->next;
        g_RemoveFromGlobalSimpleList_data.item = second->item;
        delete second;
    } else {
        prev->next = cur->next;
        delete cur;
    }
}
