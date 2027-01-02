// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (drains singly linked list via list[1], optional per-node callback, else deletes nodes; called from T)
// Drains a singly linked list at a1: per node, calls a2(node, a3) or recursively frees it and calls sub_1415a743c(node, 0x10).
#include <stddef.h>
#include "types/NPCItemListNode.h"
#include <stdint.h>

// Opaque_1403cd740_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403cd740_callback;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1403cd740(NPCItemListNode* list /* src: GUESS (medium) */, Opaque_1403cd740_callback* callback /* src: GUESS (medium) */, long long callbackArg /* src: GUESS (medium) */) throw(...);

namespace {
struct Node {
    void* val;
    Node* next;
    ~Node() { sub_1403cd740((NPCItemListNode*)this, 0, 0); }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}  // namespace

extern "C" void sub_1403cd740(NPCItemListNode* list /* src: GUESS (medium) */, Opaque_1403cd740_callback* callback /* src: GUESS (medium) */, long long callbackArg /* src: GUESS (medium) */) throw(...) {
    Node* cur = (Node*)list->next;  // src: GUESS (medium)
    if (cur) {
        do {
            Node* next = cur->next;
            cur->next = 0;
            if (callback) {
                ((void (*)(void*, long long))callback)((void *)list->next, callbackArg);
            } else {
                delete (Node*)list->next;
            }
            list->next = (NPCItemListNode *)next;
            cur = next;
        } while (cur);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
