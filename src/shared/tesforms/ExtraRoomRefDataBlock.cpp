// ExtraRoomRefDataBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRoomRefDataBlock.h
#include "types/ExtraRoomRefDataBlock.h"
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

namespace {
// a list node as the original frees it: `delete` runs the destructor (the recursive clear), then a sized free of 0x10 bytes
struct ListNode_14017b8e0 {
    unsigned char _pad_0[0x8];
    ListNode_14017b8e0* next;
    ~ListNode_14017b8e0() throw(...) { ((ExtraRoomRefDataBlock*)this)->BSSimpleList_ClearNodes(); }
    static void operator delete(void* node) { operator_delete_sized(node, 0x10); }
};
}

// sub_14017b8e0  name: ExtraRoomRefDataBlock::BSSimpleList_ClearNodes  // src: GUESS (confidence: medium) (walks a list with count at +0 and head at +8, frees each 0x10 node recursively, zeroes count; caller)
// sub_14017b8e0 -- clear a singly linked list {count@0, head@+8}: for each node (next@+8): detach next, recursively clear+free
// the current head (sub_14017b8e0 then sized delete 0x10), head = next; finally count = 0.
// body: MUDCRAB (unmapped/support/Func_17b8e0.cpp)
void ExtraRoomRefDataBlock::BSSimpleList_ClearNodes() {
    SKD_FN(14017b8e0);
    ListNode_14017b8e0* node = (ListNode_14017b8e0*)next;  // src: GUESS (medium) node being released
    while (node != nullptr) {
        // read the link, then detach it, before the node is freed
        ListNode_14017b8e0* following = node->next;
        node->next = nullptr;
        // the head is read again from the list, as the original does
        delete (ListNode_14017b8e0*)next;
        next = following;
        node = following;
    }
    item = 0;
}
