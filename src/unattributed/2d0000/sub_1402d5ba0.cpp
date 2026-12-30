// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks every bucket at self[2], unlinks each node, calls two virtual slots per node destroy, then zer)
// sub_1402d5ba0 -- identical template to sub_1401d1450: drain every bucket of this[+0x10] (vslot4 then vslot6 per node), then this[+0x18]=0.
#include "engine_slots.h"

namespace {
// Struct_1402d5ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5ba0_self {
    void* unk00;                        // 00
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // +10  src: GUESS (medium)
    unsigned int itemCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402d5ba0_self) == 0x20, "Struct_1402d5ba0_self layout");
}

namespace {
// Struct_1402d5ba0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5ba0_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d5ba0_node) == 0x8, "Struct_1402d5ba0_node layout");
}

extern "C" void sub_1402d5ba0(Struct_1402d5ba0_self* self) {
    // +0x08: bucket count; +0x10: bucket array; +0x18: element count, zeroed at the end
    if (self->bucketCount != 0) {
        unsigned int bucketIndex = 0;  // src: GUESS (medium)
        do {
            while (((void**)self->buckets)[bucketIndex] != 0) {
                Struct_1402d5ba0_node* node = (Struct_1402d5ba0_node*)((void**)self->buckets)[bucketIndex];  // src: GUESS (medium)
                // unlink the head node from its bucket before destroying it
                ((void**)self->buckets)[bucketIndex] = node->next;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->bucketCount);
    }
    self->itemCount = 0;
}
