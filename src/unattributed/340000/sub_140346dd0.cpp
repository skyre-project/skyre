// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks and unlinks list at list[1], frees nodes or invokes callback, called from ClearVariables)
#include "skd_ints.h"
#include "types/_nested.h"
struct Opaque_140346dd0_result;
// Walks and unlinks the singly-linked list headed at a1[1], invoking a2 per node or freeing via sub_1415a743c.

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_140346dd0(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, s64 callbackArg /* src: GUESS (low) */) throw(...) {
    clib::BSSimpleList<void *>* node = list->next;  // src: GUESS (medium)
    Opaque_140346dd0_result* result;  // src: GUESS (low)
    if (node) {
        do {
            result = (Opaque_140346dd0_result*)(&node->next);
            node = node->next;
            *(void**)result = 0;  // unlink the current node
            if (callback) {
                result = (Opaque_140346dd0_result*)callback((void *)list->next, callbackArg);
            } else {
                clib::BSSimpleList<void *>* head = list->next;  // src: GUESS (medium)
                if (head) {
                    // free the owned sub-list before releasing the head node
                    CallNoexcept(sub_140346dd0, list->next, nullptr, 0);
                    operator_delete_sized(head, 16);
                }
            }
            list->next = node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
