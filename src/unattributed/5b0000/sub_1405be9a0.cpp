// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: low) (scalar deleting dtor; walks singly-linked chain via +8 next, frees self with flag bit 0)
// sub_1405be9a0 -- singly-linked chain scalar-deleting dtor (next at +8, recursively destroy head node)

namespace {
// Struct_1405be9a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405be9a0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405be9a0_node) == 0x10, "Struct_1405be9a0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void* sub_1405be9a0(Struct_1405be9a0_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) noexcept;

namespace {
// one node of the list; its destructor takes the other nodes off one at a time
struct ListNode1405be9a0 {
    void* unk00;
    Struct_1405be9a0_node* next;
    __forceinline ~ListNode1405be9a0() {
        while (next) {
            Struct_1405be9a0_node** link = &((ListNode1405be9a0*)next)->next;
            Struct_1405be9a0_node* rest = *link;
            *link = 0;
            if (next)
                sub_1405be9a0(next, 1);
            next = rest;
        }
        unk00 = 0;
    }
};
}

// body: MUDCRAB (leaves/SimpleListDeletingDtor.cpp)
extern "C" void* sub_1405be9a0(Struct_1405be9a0_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) noexcept {
    ((ListNode1405be9a0*)node)->~ListNode1405be9a0();
    if (flags & 1)
        operator_delete_sized(node, 0x10);
    return node;  // src: GUESS (low)
}
