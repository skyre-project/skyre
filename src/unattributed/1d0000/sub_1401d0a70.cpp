// name: FreeLinkedNodeChain  // src: GUESS (confidence: low) (walks list at +8 recursively, nulls links, optional sized delete of self 0x10)

namespace {
// Struct_1401d0a70_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d0a70_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d0a70_node) == 0x10, "Struct_1401d0a70_node layout");
}

namespace {
struct Struct_1401d0a70_head;
}

namespace {
// Struct_1401d0a70_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d0a70_head {
    void* unk00;                        // 00
    Struct_1401d0a70_head* next;       // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d0a70_head) == 0x10, "Struct_1401d0a70_head layout");
}

namespace {
// Struct_1401d0a70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d0a70_self {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d0a70_self) == 0x10, "Struct_1401d0a70_self layout");
}
extern "C" void* sub_1401d0a70(Struct_1401d0a70_head* obj /* src: GUESS (high) */, char freeFlag /* src: GUESS (high) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Recursively frees a singly linked list hanging off +8; optionally sized-deletes self (flag&1).
extern "C" void* sub_1401d0a70(Struct_1401d0a70_head* obj /* src: GUESS (low) */, char freeFlag /* src: GUESS (low) */) {
    try {
        Struct_1401d0a70_self* self = (Struct_1401d0a70_self*)obj;  // src: GUESS (high) (same object as the parameter)
        Struct_1401d0a70_node* node = (Struct_1401d0a70_node*)self->head;  // src: GUESS (low)
        while (node) {
            void** nextLink = (void**)&node->next;  // src: GUESS (medium) (link field at +8 of node)
            node = (Struct_1401d0a70_node*)*nextLink;
            *nextLink = 0;
            Struct_1401d0a70_head* head = (Struct_1401d0a70_head*)self->head;  // src: GUESS (medium) (current list head)
            if (head)
                sub_1401d0a70(head, 1);
            self->head = node;
        }
        self->unk00 = 0;
        if (freeFlag & 1)
            operator_delete_sized(self, 0x10);
        return self;
    } catch (...) {
        throw;
    }
}
