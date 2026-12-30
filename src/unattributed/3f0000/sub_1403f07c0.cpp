// name: BSSimpleList_Clear  // src: GUESS (confidence: low) (walks head[1] chain, frees 0x10-byte nodes via sub_1415a743c, nulls head pointer)
// Recursive singly-linked list teardown: frees each node (sized 0x10) and clears head at +0.
struct Opaque_1403f07c0_result;

namespace {
struct Struct_1403f07c0_child;
}

namespace {
// Struct_1403f07c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f07c0_child {
    void* unk00;                        // 00
    Struct_1403f07c0_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f07c0_child) == 0x10, "Struct_1403f07c0_child layout");
}

namespace {
// Struct_1403f07c0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f07c0_head {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f07c0_head) == 0x10, "Struct_1403f07c0_head layout");
}
extern "C" void* sub_1403f07c0(Struct_1403f07c0_child* list /* src: GUESS (medium) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1403f07c0(Struct_1403f07c0_child* list /* src: GUESS (medium) */) {
    Struct_1403f07c0_head* head = (Struct_1403f07c0_head*)list;  // src: GUESS (medium)
    Struct_1403f07c0_child* node = (Struct_1403f07c0_child*)head->head;  // src: GUESS (medium)
    Opaque_1403f07c0_result* result = 0;  // src: GUESS (medium)
    if (node) {
        do {
            result = (Opaque_1403f07c0_result*)((char*)&node->next);
            node = node->next;
            *(void**)result = 0;
            Struct_1403f07c0_child* child = (Struct_1403f07c0_child*)head->head;  // src: GUESS (medium)
            if (child) {
                sub_1403f07c0((Struct_1403f07c0_child*)(head->head));
                operator_delete_sized(child, 0x10);
            }
            head->head = node;
        } while (node);
        head->unk00 = 0;
    } else {
        head->unk00 = 0;
    }
    return result;
}
