// name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,NiObject const * __ptr64,unsigned int>::RemoveAll  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,NiObject const * __ptr64,unsigned int>::RemoveAll, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140ee9e00 -- identical template to sub_1401d1450: drain every bucket of this[+0x10] (vslot4 then vslot6 per node), then this[+0x18]=0.
#include "engine_slots.h"

namespace {
// Struct_140ee9e00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee9e00_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // +10  src: GUESS (medium)
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee9e00_self) == 0x20, "Struct_140ee9e00_self layout");
}

namespace {
// Struct_140ee9e00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9e00_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee9e00_node) == 0x8, "Struct_140ee9e00_node layout");
}

extern "C" void sub_140ee9e00(Struct_140ee9e00_self* self) {
    if (self->bucketCount != 0) {
        unsigned int bucketIndex = 0;  // src: GUESS (medium)
        do {
            // pop nodes off this bucket until it is empty
            while (((void**)self->buckets)[bucketIndex] != 0) {
                Struct_140ee9e00_node* node = (Struct_140ee9e00_node*)((void**)self->buckets)[bucketIndex];  // src: GUESS (medium)
                ((void**)self->buckets)[bucketIndex] = node->next;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->bucketCount);
    }
    self->count = 0;
}
