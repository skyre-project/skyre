// name: hkArray::operator=_141150e90  // src: GUESS (confidence: high) (makes room when the capacity is too small and copies the elements)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array reserve (reallocate via MM vtable if capacity short) then copy a2's elements into a1; returns a1.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150e90_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141150e90_a1) == 0x10, "Struct_141150e90_a1 layout");
}

namespace {
// Struct_141150e90_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150e90_a2 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141150e90_a2) == 0x10, "Struct_141150e90_a2 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" char* sub_141150e90(Struct_141150e90_a1* self, Struct_141150e90_a2* object /* src: GUESS (low) */) {
    if ((int)(self->unk0C & 0x3FFFFFFF) < object->unk08) {
        if ((int)self->unk0C >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk00, 8u * self->unk0C);
        int v8 = 8 * object->unk08;
        self->unk00 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v8);
        self->unk0C = v8 / 8;
    }
    char* unk00 = (char*)self->unk00;
    long long unk08 = object->unk08;
    self->unk08 = unk08;
    if ((int)unk08 > 0) {
        long long sourceOffset = (char*)object->unk00 - unk00;
        do {
            *(void**)unk00 = *(void**)(unk00 + sourceOffset);
            unk00 += 8;
            --unk08;
        } while (unk08);
    }
    return (char*)self;
}
