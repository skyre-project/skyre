// name: RemoveNodeByKey  // src: GUESS (confidence: low) (unlinks the head/tail/middle node whose key matches, frees it, decrements count at +0x38)
// sub_140fda2d0 -- sibling of sub_140fd9fa0 for a list held at this+0x28 (head) / +0x30 (tail), count at +0x38:
// removes the node whose payload (+0x10) equals key from the intrusive doubly linked list, frees it
// (sized 0x18) and decrements the count.
#include "types/BSPortalGraph.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct ListNode {
    ListNode* next;
    ListNode* prev;
    unsigned long long key;
};
}

extern "C" void sub_140fda2d0(BSPortalGraph* list /* src: GUESS (medium) list container */, unsigned long long key /* src: GUESS (high) search key */) {
    if (!key)
        return;
    BSPortalGraph* self = list;
    ListNode* head = (ListNode*)self->portals.head;  // src: GUESS (high) head of list
    if (!head)
        return;
    ListNode* cursor = head;  // src: GUESS (high) scan cursor
    ListNode* matched;  // src: GUESS (high) matched node
    do {
        ListNode* node = cursor;  // src: GUESS (medium) node under test
        matched = node;
        cursor = node->next;
        if (key == node->key)
            goto found;
    } while (cursor);
    return;
found:
    if (matched == head) {
        ListNode* newHead = head->next;  // src: GUESS (medium) new head after unlink
        self->portals.head = newHead;
        if (newHead)
            newHead->prev = 0;
        else
            self->portals.tail = 0;
        matched = head;
        head->key = 0;
    } else {
        ListNode* tail = (ListNode*)self->portals.tail;  // src: GUESS (high) tail of list
        if (matched == tail) {
            ListNode* newTail = tail->prev;  // src: GUESS (medium) new tail after unlink
            self->portals.tail = newTail;
            if (newTail)
                newTail->next = 0;
            else
                self->portals.head = 0;
            matched = tail;
            tail->key = 0;
        } else {
            ListNode* prevNode = matched->prev;  // src: GUESS (high) predecessor of matched node
            if (prevNode)
                prevNode->next = cursor;
            if (cursor)
                cursor->prev = prevNode;
            matched->key = 0;
        }
    }
    operator_delete_sized(matched, 0x18);
    --*(int*)&self->portals.numItems;
}
