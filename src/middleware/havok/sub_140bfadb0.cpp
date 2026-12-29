// name: hkArray<short>::~hkArray_140bfadb0  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 2 bytes unless the block is not its own)
// Resets a buffer header: clears size, frees data via allocator vfunc[+0x20] when capacity >= 0, then sets capacity to 0x80000000.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bfadb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bfadb0_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_140bfadb0_a1) == 0x10, "Struct_140bfadb0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140bfadb0(Struct_140bfadb0_a1* self) {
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
