// name: BSMultiBoundRoom::ClearNodeList  // src: GUESS (confidence: low) (walks a singly linked list freeing 0x18-byte nodes, then zeroes the list header and count)
// Walks singly linked list at *list, zeroes node+0x10, frees each node (size 0x18), then resets list header.

namespace {
// Struct_140fce420_current: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fce420_current {
    long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140fce420_current) == 0x18, "Struct_140fce420_current layout");
}

namespace {
// Struct_140fce420_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fce420_list {
    void* head;                        // 00  src: GUESS (medium)
    long long tail;                    // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fce420_list) == 0x18, "Struct_140fce420_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_140fce420(Struct_140fce420_list* list /* src: GUESS (medium) */) {
    Struct_140fce420_current* node = (Struct_140fce420_current*)list->head;  // src: GUESS (medium) list head
    __int64 lastFreeResult;  // src: GUESS (low) return value of the last free call, returned as-is
    if (list->head) {
        do {
            Struct_140fce420_current* current = node;  // src: GUESS (medium) node being freed
            node = (Struct_140fce420_current*)node->next;
            current->unk10 = 0;
            lastFreeResult = ((__int64 (*)(__int64, int))operator_delete_sized)((__int64)current, 0x18);
        } while (node);
    }
    list->count = 0;
    list->head = 0;
    list->tail = 0;
    return lastFreeResult;  // src: GUESS (low)
}
