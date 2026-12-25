// name: ClearLinkedNodeList  // src: GUESS (confidence: medium) (recursively frees 16-byte list nodes via sub_1415a743c, then nulls the head)
// Recursively frees the singly linked list at a1[1] (16-byte nodes), then nulls a1[0].
struct Opaque_1401c6330_nodeLink;

namespace {
struct Struct_1401c6330_child;
}

namespace {
// Struct_1401c6330_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c6330_child {
    void* unk00;                        // 00
    Struct_1401c6330_child* unk08;      // 08
};
static_assert(sizeof(Struct_1401c6330_child) == 0x10, "Struct_1401c6330_child layout");
}

namespace {
// Struct_1401c6330_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c6330_head {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1401c6330_head) == 0x10, "Struct_1401c6330_head layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1401c6330(Struct_1401c6330_head* head /* src: GUESS (medium) */);

extern "C" void* sub_1401c6330(Struct_1401c6330_head* head /* src: GUESS (medium) */) {
    Opaque_1401c6330_nodeLink* nodeLink = 0;  // src: GUESS (medium)
    Struct_1401c6330_head* node = (Struct_1401c6330_head*)head->unk08;  // src: GUESS (medium)
    if (node) {
        do {
            nodeLink = (Opaque_1401c6330_nodeLink*)(&node->unk08);
            node = (Struct_1401c6330_head*)node->unk08;
            *(void**)nodeLink = 0;
            Struct_1401c6330_child* child = (Struct_1401c6330_child*)head->unk08;  // src: GUESS (medium)
            if (child) {
                sub_1401c6330((Struct_1401c6330_head*)child);
                nodeLink = (Opaque_1401c6330_nodeLink*)(((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10));
            }
            head->unk08 = node;
        } while (node);
        head->unk00 = 0;
    } else {
        head->unk00 = 0;
    }
    return nodeLink;  // src: GUESS (low)
}
