#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_140406cd0_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140406cd0_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140406cd0_unk38) == 0x18, "Struct_140406cd0_unk38 layout");
}

namespace {
struct Struct_140406cd0_next;
}

// Opaque_140406cd0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140406cd0_payload;

namespace {
// Struct_140406cd0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140406cd0_next {
    Struct_140406cd0_next* next;       // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* payload;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140406cd0_next) == 0x18, "Struct_140406cd0_next layout");
}
// name: ClearNodeList  // src: GUESS (confidence: low) (drains a linked list at +0x40 with a count at +0x50, freeing each node via the allocator vtable and )
// sub_140406cd0: flag-gated init call, then drains list at +0x40 via vtable +0x10 and sub_1415a743c.

namespace {
// Struct_140406cd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140406cd0_node {
    Struct_140406cd0_next* next;       // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    void* payload;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140406cd0_node) == 0x18, "Struct_140406cd0_node layout");
}

namespace {
// Struct_140406cd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140406cd0_self {
    unsigned char _pad_0[0x20];
    int init;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    Struct_140406cd0_unk38* allocator;      // 38  src: GUESS (medium)
    void* next;                        // 40  src: GUESS (low)
    void* tail;                        // 48  src: GUESS (medium)
    int count;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140406cd0_self) == 0x58, "Struct_140406cd0_self layout");
}
extern "C" void sub_140407460(void* self, void* a2);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)

extern "C" void sub_140406cd0(Struct_140406cd0_self* self /* src: GUESS (medium) */) {
    // Skip the init call when bit 1 of the global's +0x340 flag word is set.
    if (!((pSaveLoadGame->globalFlags >> 1) & 1)) {
        int initArg = self->init;  // src: GUESS (low)
        sub_140407460(&self->unk28, &initArg);
    }
    self->unk30 = 0;
    // Drain nodes from the list head at +0x40 while the count at +0x50 is nonzero.
    while (self->count) {
        Struct_140406cd0_node* node = (Struct_140406cd0_node*)self->next;  // src: GUESS (medium)
        Struct_140406cd0_next* next = node->next;  // src: GUESS (medium)
        self->next = next;
        if (next)
            next->prev = 0;
        else
            self->tail = 0;
        Opaque_140406cd0_payload* payload = (Opaque_140406cd0_payload*)node->payload;  // src: GUESS (low)
        // retail +0x50 .. +0x76: rdx = the node (mov rdx,[rsi+0x40]) at the allocator call -> Deallocate(node)
        (*(void (**)(void*, void*))(self->allocator)->unk10)(&self->allocator, node);
        --self->count;
        operator_delete_sized(payload, 8);
    }
}
