// name: TESRegion::DestroyDataList  // src: GUESS (confidence: medium) (recursively walks and clears a linked chain, frees node when flags&1, called from ~TESRegion)
// Recursive linked-list teardown of node's chain; optionally frees node itself (flags & 1).

namespace {
// Struct_14024fbc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024fbc0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14024fbc0_node) == 0x10, "Struct_14024fbc0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void* sub_14024fbc0(Struct_14024fbc0_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) noexcept;

namespace {
// one node of the list; its destructor takes the other nodes off one at a time
struct ListNode14024fbc0 {
    void* unk00;
    Struct_14024fbc0_node* next;
    __forceinline ~ListNode14024fbc0() {
        while (next) {
            Struct_14024fbc0_node** link = &((ListNode14024fbc0*)next)->next;
            Struct_14024fbc0_node* rest = *link;
            *link = 0;
            if (next)
                sub_14024fbc0(next, 1);
            next = rest;
        }
        unk00 = 0;
    }
};
}

// body: MUDCRAB (leaves/SimpleListDeletingDtor.cpp)
extern "C" void* sub_14024fbc0(Struct_14024fbc0_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) noexcept {
    ((ListNode14024fbc0*)node)->~ListNode14024fbc0();
    if (flags & 1)
        operator_delete_sized(node, 0x10);
    return node;  // src: GUESS (low)
}
