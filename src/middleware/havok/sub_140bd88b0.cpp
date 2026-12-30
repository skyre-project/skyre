// name: hkArray<hkQsTransform>::~hkArray  // src: GUESS (confidence: medium) (sets the size to 0 and frees the block of 0x30-byte elements unless it is not its own)
// Clears a 0x30-byte-element array: zero size, free the buffer through the allocator at DAT_1420bce08
// (vtable +0x20) when the capacity flag allows it, then reset to null / 0x80000000.
#include "global_names.h"  // global names

namespace {
// Struct_140bd88b0_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd88b0_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bd88b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bd88b0_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_140bd88b0_a1) == 0x10, "Struct_140bd88b0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140bd88b0(Struct_140bd88b0_a1* self /* src: GUESS (high) */) {
    self->size = 0;
    unsigned int cap = self->capacityAndFlags;
    if ((int)cap >= 0) {
        typedef void (*FreeFn)(void*, void*, unsigned int);
        FreeFn fn = *(FreeFn*)&((Struct_140bd88b0_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->bufFree[0];
        try {
            fn(hkContainerHeapAllocator_s_alloc, self->data, 0x30 * (cap & 0x3fffffffu));
        } catch (...) {
            throw;
        }
    }
    self->data = 0;
    self->capacityAndFlags = 0x80000000u;
}
