// name: hkArray<short>::~hkArray_140bfadb0  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 2 bytes unless the block is not its own)
// Resets a buffer header: clears size, frees data via allocator vfunc[+0x20] when capacity >= 0, then sets capacity to 0x80000000.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" void sub_140bfadb0(clib::hkArray* self) {
    unsigned unk0C = self->capacityAndFlags;
    self->size = 0;
    if ((int)unk0C < 0) {
        self->data = 0;
        self->capacityAndFlags = 0x80000000u;
    } else {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data, 2u * (unk0C & 0x3FFFFFFFu));
        self->data = 0;
        self->capacityAndFlags = 0x80000000u;
    }
}
