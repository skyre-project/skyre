// name: freeList  // src: GUESS (confidence: medium) (singly-linked list teardown with per-node callback)
// sub_1405f2780 -- free a singly-linked list (head slot p[1], next at node+8): detach each node from the head, destroy its payload with
// the callback `fn` (or recursively + sub_1415a743c when fn is null), advance; finally *p = 0.
#include "types/DialogueQueueNode.h"
#include "skd_ints.h"

namespace {
// Struct_1405f2780_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2780_list {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f2780_list) == 0x10, "Struct_1405f2780_list layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1405f2780(Struct_1405f2780_list* list /* src: GUESS (high) */, void (*callback)(long long, long long) /* src: GUESS (medium) */, s64 context /* src: GUESS (medium) */) {
    long long node = list->next;  // src: GUESS (medium) current node, starts at head slot
    if (node == 0) {
        list->unk00 = 0;
    } else {
        do {
            long long* nextSlot = (long long*)(node + 8);  // src: GUESS (high) next pointer at node+8
            node = *nextSlot;
            *nextSlot = 0;
            if (callback == 0) {
                // no callback: recursively free the node's child list, then release the node itself
                DialogueQueueNode* child = (DialogueQueueNode*)list->next;  // src: GUESS (medium) child list head
                if (child != 0) {
                    try {
                        sub_1405f2780((Struct_1405f2780_list*)child, 0, 0);
                    } catch (...) { throw; }
                    try {
                        operator_delete_sized(child, 0x10);
                    } catch (...) { throw; }
                }
            } else {
                try {
                    callback(list->next, context);
                } catch (...) { throw; }
            }
            list->next = node;
        } while (node != 0);
        list->unk00 = 0;
    }
}
