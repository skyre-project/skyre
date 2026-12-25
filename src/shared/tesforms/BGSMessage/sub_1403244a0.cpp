// name: ClearNodeListRecursive  // src: GUESS (confidence: medium) (walks node[1] list, frees each 0x10 node via sub_1415a743c, recurses into each head, zeroes links)
// sub_1403244a0: recursively clears a 16-byte node's list head (a1[1]) and frees each 0x10-byte node.

namespace {
// Struct_1403244a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403244a0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403244a0_node) == 0x10, "Struct_1403244a0_node layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1403244a0(Struct_1403244a0_node* node /* src: GUESS (medium) */) {
    void** linkField = 0;  // src: GUESS (medium)  // last visited next-link, returned to caller
    Struct_1403244a0_node* cur = (Struct_1403244a0_node*)node->unk08;  // src: GUESS (high)  // walks the list
    if (cur) {
        do {
            linkField = &cur->unk08;
            cur = (Struct_1403244a0_node*)cur->unk08;
            *linkField = 0;
            Struct_1403244a0_node* head = (Struct_1403244a0_node*)node->unk08;  // src: GUESS (medium)
            if (head) {
                // free the sub-list hanging off this node before freeing the node itself
                sub_1403244a0(head);
                linkField = (void**)reinterpret_cast<void* (*)(void*, unsigned int)>(operator_delete_sized)(head, 0x10);
            }
            node->unk08 = cur;
        } while (cur);
        node->unk00 = 0;
    } else {
        node->unk00 = 0;
    }
    return linkField;  // src: GUESS (low)
}
