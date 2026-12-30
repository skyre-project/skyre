// name: NiTPointerMap::RemoveAll  // src: GUESS (confidence: medium) (walks hash buckets at +0x10, calls per-node virtual callbacks, then zeroes count at +0x18)
// sub_1402d5db0 -- identical template to sub_1401d1450: drain every bucket of this[+0x10] (vslot4 then vslot6 per node), then this[+0x18]=0.
#include "engine_slots.h"

namespace {
// Struct_1402d5db0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5db0_self {
    void* unk00;                        // 00
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // +10  src: GUESS (medium)
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402d5db0_self) == 0x20, "Struct_1402d5db0_self layout");
}

namespace {
// Struct_1402d5db0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5db0_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d5db0_node) == 0x8, "Struct_1402d5db0_node layout");
}

extern "C" void sub_1402d5db0(Struct_1402d5db0_self* self) {
    if (self->bucketCount != 0) {
        unsigned int bucket = 0;  // src: GUESS (medium) loop index over bucket array
        do {
            while (((void**)self->buckets)[bucket] != 0) {
                // unlink the head node from its bucket, then run both per-node vslot callbacks
                Struct_1402d5db0_node* node = (Struct_1402d5db0_node*)((void**)self->buckets)[bucket];  // src: GUESS (medium) bucket chain head
                ((void**)self->buckets)[bucket] = node->next;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            bucket = bucket + 1;
        } while (bucket < self->bucketCount);
    }
    self->count = 0;
}
