// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (drains every bucket chain via virtual calls per node, then zeroes the count field at +0x18)
// sub_1402d5d00 -- identical template to sub_1401d1450: drain every bucket of this[+0x10] (vslot4 then vslot6 per node), then this[+0x18]=0.
#include "engine_slots.h"

namespace {
// Struct_1402d5d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5d00_self {
    void* unk00;                        // 00
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // +10  src: GUESS (medium)
    unsigned int itemCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402d5d00_self) == 0x20, "Struct_1402d5d00_self layout");
}

namespace {
// Struct_1402d5d00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5d00_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d5d00_node) == 0x8, "Struct_1402d5d00_node layout");
}

extern "C" void sub_1402d5d00(Struct_1402d5d00_self* self) {
    if (self->bucketCount != 0) {
        unsigned int bucket = 0;  // src: GUESS (medium)
        do {
            while (((void**)self->buckets)[bucket] != 0) {
                Struct_1402d5d00_node* node = (Struct_1402d5d00_node*)((void**)self->buckets)[bucket];  // src: GUESS (medium)
                ((void**)self->buckets)[bucket] = node->next;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);
            }
            bucket = bucket + 1;
        } while (bucket < self->bucketCount);
    }
    self->itemCount = 0;
}
