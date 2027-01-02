// name: hkArray::operator=_141150e90  // src: GUESS (confidence: high) (makes room when the capacity is too small and copies the elements)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array reserve (reallocate via MM vtable if capacity short) then copy a2's elements into a1; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names


extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141150e90(clib::hkArray* self, clib::hkArray* object /* src: GUESS (low) */) {
    if ((int)(self->capacityAndFlags & 0x3FFFFFFF) < object->size) {
        if ((int)self->capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data, 8u * self->capacityAndFlags);
        int newBytes = 8 * object->size;
        self->data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&newBytes);
        self->capacityAndFlags = newBytes / 8;
    }
    char* unk00 = (char*)self->data;
    long long unk08 = object->size;
    self->size = unk08;
    if ((int)unk08 > 0) {
        long long sourceOffset = (char*)object->data - unk00;
        do {
            *(void**)unk00 = *(void**)(unk00 + sourceOffset);
            unk00 += 8;
            --unk08;
        } while (unk08);
    }
    return (char*)self;
}
