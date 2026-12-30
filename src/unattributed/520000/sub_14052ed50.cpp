// name: ClearIntrusiveNodeList  // src: GUESS (confidence: medium) (walks singly linked nodes, frees each via sub_1415a743c with size 0x18, resets head, count and tail)
// sub_14052ed50: clear intrusive node list at list (free each node of size 0x18), reset head/count.

namespace {
struct Struct_14052ed50_cur;
}

namespace {
// Struct_14052ed50_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052ed50_cur {
    Struct_14052ed50_cur* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14052ed50_cur) == 0x18, "Struct_14052ed50_cur layout");
}

namespace {
// Struct_14052ed50_header: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052ed50_header {
    void* head;                        // 00  src: GUESS (medium)
    void* tail;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14052ed50_header) == 0x18, "Struct_14052ed50_header layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14052ed50(Struct_14052ed50_header* list /* src: GUESS (medium) */) {
    Struct_14052ed50_header* header = list;  // src: GUESS (medium)
    Struct_14052ed50_cur* node = (Struct_14052ed50_cur*)header->head;  // src: GUESS (medium)
    if (node) {
        do {
            // Unlink the node before freeing it.
            Struct_14052ed50_cur* cur = node;  // src: GUESS (high)
            node = node->next;
            cur->unk10 = 0;
            operator_delete_sized(cur, 0x18);
        } while (node);
    }
    header->count = 0;
    header->head = 0;
    header->tail = 0;
}
