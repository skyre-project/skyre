// name: hkArray<NamedRecord0x10>::~hkArray  // src: GUESS (confidence: high) (destroys the string of each 16-byte element, then frees the block)
// Destroys array elements in reverse, frees storage via MM vtable, resets header.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd89b0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd89b0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bd89b0_unk00_el) == 0x10, "Struct_140bd89b0_unk00_el layout");
}

namespace {
// Struct_140bd89b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bd89b0_a1 {
    Struct_140bd89b0_unk00_el* data;   // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140bd89b0_a1) == 0x10, "Struct_140bd89b0_a1 layout");
}
extern "C" __int64 hkStringPtr_dtor(void* elem);  // 140aa77d0
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140bd89b0(Struct_140bd89b0_a1* self /* src: GUESS (high) */) {
    int i = self->size - 1;
    __int64 result = 0;
    try {
        if (i >= 0) {
            char* p = (char*)(self->data)[(__int64)i].unk00;
            do {
                result = hkStringPtr_dtor(p);
                p -= 0x10;
                --i;
            } while (i >= 0);
        }
        self->size = 0;
        int v8 = self->capacityAndFlags;
        if (v8 >= 0) {
            unsigned int n = (unsigned int)v8 & 0x3fffffffu;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data, 0x10u * n);
        }
        self->capacityAndFlags = 0x80000000u;
        self->data = 0;
        return result;
    } catch (...) {
        throw;
    }
}
