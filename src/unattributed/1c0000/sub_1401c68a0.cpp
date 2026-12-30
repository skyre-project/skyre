// name: FreeLinkedNodeList  // src: GUESS (confidence: medium) (walks next-pointer chain freeing 0x18-byte nodes, then zeroes head, tail, and count fields)
// Walks and releases a singly linked node list headed at *a1, then resets the list header.

namespace {
// Struct_1401c68a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c68a0_node {
    void* next;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401c68a0_node) == 0x18, "Struct_1401c68a0_node layout");
}

namespace {
// Struct_1401c68a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c68a0_list {
    void* next;                        // 00  src: GUESS (low)
    void* tail;                        // 08  src: GUESS (low)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c68a0_list) == 0x18, "Struct_1401c68a0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1401c68a0(Struct_1401c68a0_list* list /* src: GUESS (medium) */) {
    Struct_1401c68a0_node* next = (Struct_1401c68a0_node*)list->next;  // src: GUESS (high)
    if (next) {
        do {
            Struct_1401c68a0_node* node = next;  // src: GUESS (high)
            next = (Struct_1401c68a0_node*)node->next;
            node->unk10 = 0;
            operator_delete_sized(node, 0x18);
        } while (next);
    }
    list->count = 0;  // list count/size field reset
    list->next = 0;
    list->tail = 0;
}
