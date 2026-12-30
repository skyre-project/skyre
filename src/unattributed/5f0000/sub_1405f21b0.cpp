// name: FreeLinkedNodeList  // src: GUESS (confidence: low) (walks list head at +0x8, recursively frees each node via sub_1415a743cnode,0x10, then clears the own)
// Recursive free of a singly linked node list hanging off a1[1]; clears a1[0].
struct Opaque_1405f21b0_unlinked;

namespace {
struct Struct_1405f21b0_child;
}

namespace {
// Struct_1405f21b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f21b0_child {
    void* unk00;                        // 00
    Struct_1405f21b0_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f21b0_child) == 0x10, "Struct_1405f21b0_child layout");
}

namespace {
// Struct_1405f21b0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f21b0_list {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f21b0_list) == 0x10, "Struct_1405f21b0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1405f21b0(Struct_1405f21b0_child* owner /* src: GUESS (medium) */) {
    Struct_1405f21b0_list* list = (Struct_1405f21b0_list*)owner;  // src: GUESS (medium) (owner's list block)
    Opaque_1405f21b0_unlinked* unlinked = 0;  // src: GUESS (low) (last link field cleared)
    Struct_1405f21b0_child* node = (Struct_1405f21b0_child*)list->head;  // src: GUESS (medium) (head of list)
    if (node) {
        do {
            unlinked = (Opaque_1405f21b0_unlinked*)((char*)&node->next);
            node = node->next;
            *(void**)unlinked = 0;
            Struct_1405f21b0_child* child = (Struct_1405f21b0_child*)list->head;  // src: GUESS (medium) (current head before free)
            if (child) {
                sub_1405f21b0(child);
                operator_delete_sized(child, 0x10);
            }
            list->head = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return unlinked;  // src: GUESS (low)
}
