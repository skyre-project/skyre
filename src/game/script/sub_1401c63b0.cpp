// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (recursive node free, then head reset)
// Recursively frees the singly linked node chain hanging off a1[1] and clears the list head (a1[0]).
#include <windows.h>

namespace {
// Struct_1401c63b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c63b0_child {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c63b0_child) == 0x10, "Struct_1401c63b0_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long* sub_1401c63b0(Struct_1401c63b0_child* list /* src: GUESS (medium) */);

extern "C" long long* sub_1401c63b0(Struct_1401c63b0_child* list /* src: GUESS (medium) */) {
    long long* nextSlot = 0;  // src: GUESS (medium)  // link field of the node being freed
    Struct_1401c63b0_child* node = (Struct_1401c63b0_child*)list->next;  // src: GUESS (medium)  // head of the node chain
    if (node) {
        do {
            nextSlot = &node->next;
            node = (Struct_1401c63b0_child*)node->next;
            *nextSlot = 0;  // detach the node from the chain before freeing it
            Struct_1401c63b0_child* child = (Struct_1401c63b0_child*)list->next;  // src: GUESS (medium)  // nested chain owned by this node
            if (child) {
                sub_1401c63b0(child);  // free the nested chain first
                nextSlot = ((long long* (*)(long long, unsigned))operator_delete_sized)((long long)child, 0x10);
            }
            list->next = (long long)node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return nextSlot;  // src: GUESS (low)
}
