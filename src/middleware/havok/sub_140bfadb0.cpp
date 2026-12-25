// name: hkArray<short>::~hkArray_140bfadb0  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 2 bytes unless the block is not its own)
// Resets a buffer header: clears size, frees data via allocator vfunc[+0x20] when capacity >= 0, then sets capacity to 0x80000000.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bfadb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfadb0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140bfadb0_a1) == 0x10, "Struct_140bfadb0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140bfadb0(Struct_140bfadb0_a1* self) {
    unsigned unk0C = self->unk0C;
    self->unk08 = 0;
    if ((int)unk0C < 0) {
        self->unk00 = 0;
        self->unk0C = 0x80000000u;
    } else {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk00, 2u * (unk0C & 0x3FFFFFFFu));
        self->unk00 = 0;
        self->unk0C = 0x80000000u;
    }
}
