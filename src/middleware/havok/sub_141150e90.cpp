// name: hkArray::operator=_141150e90  // src: GUESS (confidence: high) (makes room when the capacity is too small and copies the elements)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array reserve (reallocate via MM vtable if capacity short) then copy a2's elements into a1; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names


namespace {
// Struct_141150e90_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150e90_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141150e90_a2) == 0x10, "Struct_141150e90_a2 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141150e90(clib::hkArray* self, Struct_141150e90_a2* object /* src: GUESS (low) */) {
    if ((int)(self->capacityAndFlags & 0x3FFFFFFF) < object->count) {
        if ((int)self->capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data, 8u * self->capacityAndFlags);
        int newBytes = 8 * object->count;
        self->data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&newBytes);
        self->capacityAndFlags = newBytes / 8;
    }
    char* unk00 = (char*)self->data;
    long long unk08 = object->count;
    self->size = unk08;
    if ((int)unk08 > 0) {
        long long sourceOffset = (char*)object->entries - unk00;
        do {
            *(void**)unk00 = *(void**)(unk00 + sourceOffset);
            unk00 += 8;
            --unk08;
        } while (unk08);
    }
    return (char*)self;
}
