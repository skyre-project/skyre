// name: BSSimpleList<MESSAGEBOX_BUTTON *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks and frees every node, optional callback, clears head; used on message menuButtons)
// sub_1403246a0: walk list at a1[1]; call a2(head,a3) per node or recurse+free (sub_1415a743c) when a2 is null; clears a1[0].
#include "types/Struct_1403241f0.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_1403246a0(Struct_1403241f0* list /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, s64 arg /* src: GUESS (low) */) throw(...) {
    Struct_1403241f0* node = list->unk08;  // src: GUESS (medium) current list node
    if (node) {
        do {
            void** nextLink = (void**)&node->unk08;  // src: GUESS (medium) link field of node
            Struct_1403241f0* nextNode = (Struct_1403241f0*)*nextLink;  // src: GUESS (medium) next node in list
            *nextLink = 0;
            if (callback) {
                callback(list->unk08, arg);
            } else {
                // no callback: destroy the head node's sub-list, then free it
                Struct_1403241f0* head = list->unk08;  // src: GUESS (medium) node being released
                if (head) {
                    CallNoexcept(sub_1403246a0, head, nullptr, 0);
                    operator_delete_sized(head, 0x10);
                }
            }
            list->unk08 = nextNode;
            node = nextNode;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
