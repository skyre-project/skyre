// name: BSSimpleList::ClearWithCallback  // src: GUESS (confidence: medium) (walks a linked list at list+8, detaches each node, calls callback or frees, then zeroes list state)
// Walks the singly linked list at list+8 (next at node+8): calls callback(node, callbackArg) per node or recursively frees; zeroes list->state.
#include "types/BSSimpleListNode.h"
struct Opaque_1402166e0_ret;

// Opaque_1402166e0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402166e0_callbackArg;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1402166e0(BSSimpleListNode* list /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (medium) */, Opaque_1402166e0_callbackArg* callbackArg /* src: GUESS (medium) */);

extern "C" void* sub_1402166e0(BSSimpleListNode* list /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (medium) */, Opaque_1402166e0_callbackArg* callbackArg /* src: GUESS (medium) */) {
    BSSimpleListNode* node = list->unk08;  // src: GUESS (medium)
    Opaque_1402166e0_ret* ret = 0;  // src: GUESS (low)
    if (node) {
        do {
            // Detach the current node before handing it off.
            ret = (Opaque_1402166e0_ret*)(&node->unk08);
            node = node->unk08;
            *(void**)ret = 0;
            if (callback) {
                ret = (Opaque_1402166e0_ret*)(callback(list->unk08, callbackArg));
            } else {
                BSSimpleListNode* head = list->unk08;  // src: GUESS (medium)
                if (head) {
                    sub_1402166e0(list->unk08, 0, 0);
                    ret = (Opaque_1402166e0_ret*)(((void* (*)(void*, unsigned))operator_delete_sized)(head, 0x10));
                }
            }
            list->unk08 = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
