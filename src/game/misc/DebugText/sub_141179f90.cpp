// name: DebugText::ClearEntryList  // src: GUESS (confidence: medium) (walks singly linked list freeing 0x18-byte nodes, then resets head, tail and count fields)
// sub_141179f90: walk singly linked list at *a1, zero each node's +0x10 and release it (size 0x18); then reset a1 head/+8/dword+0x10.

namespace {
struct Struct_141179f90_current;
}

namespace {
// Struct_141179f90_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179f90_current {
    Struct_141179f90_current* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141179f90_current) == 0x18, "Struct_141179f90_current layout");
}

namespace {
// Struct_141179f90_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141179f90_list {
    void* head;                        // 00  src: GUESS (medium)
    void* tail;                        // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141179f90_list) == 0x18, "Struct_141179f90_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_141179f90(Struct_141179f90_list* list /* src: GUESS (medium) */) {
    __int64 lastResult;  // src: GUESS (medium) return value of the last free call
    Struct_141179f90_current* node = (Struct_141179f90_current*)list->head;  // src: GUESS (high) head of list
    if (node) {
        do {
            Struct_141179f90_current* current = node;  // src: GUESS (high) node being freed
            node = node->next;  // next pointer is at +0x0
            current->unk10 = 0;
            lastResult = ((__int64 (*)(void*, unsigned))operator_delete_sized)(current, 0x18);
        } while (node);
    }
    list->count = 0;
    list->head = 0;
    list->tail = 0;
    return lastResult;  // src: GUESS (low)
}
