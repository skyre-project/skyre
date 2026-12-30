// name: BSTDoubleLinkedList::Clear  // src: GUESS (confidence: low) (drains head at +0x18 and count at +0x28, frees nodes via allocator vtable slot, zeroes tail)
// sub_140407750: drain intrusive node list at this+0x18 (count at +0x28), freeing each node via sub_1415a743c.

namespace {
// Struct_140407750_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140407750_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140407750_unk10) == 0x18, "Struct_140407750_unk10 layout");
}

namespace {
struct Struct_140407750_next;
}

// Opaque_140407750_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140407750_payload;

namespace {
// Struct_140407750_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407750_next {
    Struct_140407750_next* next;       // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* payload;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140407750_next) == 0x18, "Struct_140407750_next layout");
}

namespace {
// Struct_140407750_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407750_node {
    Struct_140407750_next* next;       // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    void* payload;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140407750_node) == 0x18, "Struct_140407750_node layout");
}

namespace {
// Struct_140407750_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407750_list {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    Struct_140407750_unk10* allocator;      // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (low)
    void* tail;                        // 20  src: GUESS (medium)
    int count;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140407750_list) == 0x30, "Struct_140407750_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140407750(Struct_140407750_list* self) {
    Struct_140407750_list* list = self;  // src: GUESS (medium) (list object the function drains)
    list->unk08 = 0;
    while (list->count) {
        Struct_140407750_node* node = (Struct_140407750_node*)list->next;  // src: GUESS (medium) (head node of the list)
        Struct_140407750_next* next = node->next;  // src: GUESS (high)
        list->next = next;
        if (next)
            next->prev = 0;
        else
            list->tail = 0;
        Opaque_140407750_payload* payload = (Opaque_140407750_payload*)node->payload;  // src: GUESS (medium) (data pointer carried by the node)
        // retail +0x30 .. +0x56: rdx = the node (mov rdx,[rsi+0x18]) at the allocator call -> Deallocate(node)
        (*(void (**)(void*, void*))(list->allocator)->unk10)(&list->allocator, node);
        --list->count;
        operator_delete_sized(payload, 8);
    }
}
