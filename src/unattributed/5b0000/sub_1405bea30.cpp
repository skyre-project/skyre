// name: BSSimpleList::DeletingDtor  // src: GUESS (confidence: high) (Deletes all following 16-byte nodes, clears the item, frees itself when flag bit one is set)
// sub_1405bea30 -- singly-linked chain scalar-deleting dtor (sibling instantiation of sub_1405be9a0)

namespace {
// Struct_1405bea30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405bea30_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405bea30_node) == 0x10, "Struct_1405bea30_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void* sub_1405bea30(Struct_1405bea30_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) noexcept;

namespace {
// one node of the list; its destructor takes the other nodes off one at a time
struct ListNode1405bea30 {
    void* unk00;
    Struct_1405bea30_node* next;
    __forceinline ~ListNode1405bea30() {
        while (next) {
            Struct_1405bea30_node** link = &((ListNode1405bea30*)next)->next;
            Struct_1405bea30_node* rest = *link;
            *link = 0;
            if (next)
                sub_1405bea30(next, 1);
            next = rest;
        }
        unk00 = 0;
    }
};
}

// body: MUDCRAB (leaves/SimpleListDeletingDtor.cpp)
extern "C" void* sub_1405bea30(Struct_1405bea30_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) noexcept {
    ((ListNode1405bea30*)node)->~ListNode1405bea30();
    if (flags & 1)
        operator_delete_sized(node, 0x10);
    return node;  // src: GUESS (low)
}
