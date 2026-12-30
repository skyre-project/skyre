// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: low) (frees a linked list from head at +8, nulls vtable slot +0, and deletes 0x10-byte object when bit0 is)
// sub_1403f0880: recursive singly-linked list teardown (head at +8, clears +0); optional delete when flag bit0 set

namespace {
// Struct_1403f0880_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0880_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f0880_node) == 0x10, "Struct_1403f0880_node layout");
}

namespace {
struct Struct_1403f0880_head;
}

namespace {
// Struct_1403f0880_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0880_head {
    void* unk00;                        // 00
    Struct_1403f0880_head* next;       // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f0880_head) == 0x10, "Struct_1403f0880_head layout");
}

namespace {
// Struct_1403f0880_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f0880_self {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f0880_self) == 0x10, "Struct_1403f0880_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char* sub_1403f0880(Struct_1403f0880_self* self /* src: GUESS (high) */, char freeAfter /* src: GUESS (medium) */) {
    try {
        Struct_1403f0880_node* node = (Struct_1403f0880_node*)self->head;  // src: GUESS (medium)
        while (node) {
            char** nextSlot = (char**)&node->next;  // src: GUESS (medium)
            node = (Struct_1403f0880_node*)*nextSlot;
            *nextSlot = 0;
            Struct_1403f0880_head* head = (Struct_1403f0880_head*)self->head;  // src: GUESS (medium)
            if (head)
                sub_1403f0880((Struct_1403f0880_self*)head, 1);
            self->head = node;
        }
        self->unk00 = 0;
        if (freeAfter & 1)
            operator_delete_sized(self, 0x10);
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
