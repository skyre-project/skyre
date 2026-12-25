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
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_14024fbc0(Struct_14024fbc0_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */);

extern "C" void* sub_14024fbc0(Struct_14024fbc0_node* node /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    Struct_14024fbc0_node* cursor = (Struct_14024fbc0_node*)node->unk08;  // src: GUESS (medium)
    // Detach each child from the chain, tear it down recursively, then advance.
    for (; cursor; node->unk08 = cursor) {
        void** nextSlot = &cursor->unk08;  // src: GUESS (medium)
        cursor = (Struct_14024fbc0_node*)*nextSlot;
        *nextSlot = 0;
        Struct_14024fbc0_node* child = (Struct_14024fbc0_node*)node->unk08;  // src: GUESS (medium)
        if (child)
            sub_14024fbc0(child, 1);
    }
    node->unk00 = 0;
    if (flags & 1)
        operator_delete_sized(node, 0x10);
    return node;  // src: GUESS (low)
}
