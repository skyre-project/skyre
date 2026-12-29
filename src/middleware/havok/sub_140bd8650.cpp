// name: hkArray::~hkArray_140bd8650  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" void sub_140bd8650(clib::hkArray* self) {
    self->size = 0;
    int unk0C = self->capacityAndFlags;
    if (unk0C < 0) {
        self->data = 0;
        self->capacityAndFlags = 0x80000000u;
        return;
    }
    try {
        unsigned n = (unsigned)unk0C & 0x3fffffffu;
        n <<= 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data, n);
    } catch (...) {
        throw;
    }
    self->data = 0;
    self->capacityAndFlags = 0x80000000u;
}
