// name: BSSimpleList<MESSAGEBOX_BUTTON *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks and frees every node, optional callback, clears head; used on message menuButtons)
// sub_1403246a0: walk list at a1[1]; call a2(head,a3) per node or recurse+free (sub_1415a743c) when a2 is null; clears a1[0].
#include "types/BGSMessageListNode.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_1403246a0(BGSMessageListNode* list /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, s64 arg /* src: GUESS (low) */) throw(...) {
    BGSMessageListNode* node = list->next;  // src: GUESS (medium) current list node
    if (node) {
        do {
            void** nextLink = (void**)&node->next;  // src: GUESS (medium) link field of node
            BGSMessageListNode* nextNode = (BGSMessageListNode*)*nextLink;  // src: GUESS (medium) next node in list
            *nextLink = 0;
            if (callback) {
                callback(list->next, arg);
            } else {
                // no callback: destroy the head node's sub-list, then free it
                BGSMessageListNode* head = list->next;  // src: GUESS (medium) node being released
                if (head) {
                    CallNoexcept(sub_1403246a0, head, nullptr, 0);
                    operator_delete_sized(head, 0x10);
                }
            }
            list->next = nextNode;
            node = nextNode;
        } while (node);
        list->data = 0;
    } else {
        list->data = 0;
    }
}
