// name: ClearNodeChain  // src: GUESS (confidence: low) (recursively frees node[1] children via sub_1415a743c with size 0x10, then nulls node)
// Recursive singly-linked list teardown: frees nodes hanging off node[1], then clears node.

namespace {
struct Struct_1403cb240_child;
}

namespace {
// Struct_1403cb240_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cb240_child {
    void* unk00;                        // 00
    Struct_1403cb240_child* unk08;      // 08
};
static_assert(sizeof(Struct_1403cb240_child) == 0x10, "Struct_1403cb240_child layout");
}

namespace {
// Struct_1403cb240_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cb240_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403cb240_node) == 0x10, "Struct_1403cb240_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1403cb240(Struct_1403cb240_node* node /* src: GUESS (medium) */) {
    void** lastLink = 0;  // src: GUESS (low)
    Struct_1403cb240_node* cur = (Struct_1403cb240_node*)node->unk08;  // src: GUESS (medium)
    if (cur) {
        do {
            lastLink = &cur->unk08;
            cur = (Struct_1403cb240_node*)cur->unk08;
            // Unlink the current entry before its block is handled below.
            *lastLink = 0;
            Struct_1403cb240_child* child = (Struct_1403cb240_child*)node->unk08;  // src: GUESS (medium)
            if (child) {
                sub_1403cb240((Struct_1403cb240_node*)child);
                // Free the detached child block (size 0x10).
                lastLink = (void**)((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10);
            }
            node->unk08 = cur;
        } while (cur);
        node->unk00 = 0;
    } else {
        node->unk00 = 0;
    }
    return lastLink;  // src: GUESS (low)
}
