// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks bucket array at +0x10 over bucket count at +8, unlinks each node, calls per-node virtuals, the)
// sub_1402d5c50 -- identical template to sub_1401d1450: drain every bucket of this[+0x10] (vslot4 then vslot6 per node), then this[+0x18]=0.
#include "engine_slots.h"

namespace {
// Struct_1402d5c50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5c50_self {
    void* unk00;                        // 00
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // +10  src: GUESS (medium)
    unsigned int itemCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402d5c50_self) == 0x20, "Struct_1402d5c50_self layout");
}

namespace {
// Struct_1402d5c50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5c50_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d5c50_node) == 0x8, "Struct_1402d5c50_node layout");
}

extern "C" void sub_1402d5c50(Struct_1402d5c50_self* self) {
    if (self->bucketCount != 0) {
        unsigned int bucketIndex = 0;  // src: GUESS (medium)
        do {
            // Unlink each node from its bucket, then run both per-node teardown virtuals.
            while (((void**)self->buckets)[bucketIndex] != 0) {
                Struct_1402d5c50_node* node = (Struct_1402d5c50_node*)((void**)self->buckets)[bucketIndex];  // src: GUESS (medium)
                ((void**)self->buckets)[bucketIndex] = node->next;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->bucketCount);
    }
    self->itemCount = 0;
}
