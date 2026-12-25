// name: hkArray::~hkArray_140bd8650  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd8650_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8650_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140bd8650_a1) == 0x10, "Struct_140bd8650_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140bd8650(Struct_140bd8650_a1* self) {
    self->unk08 = 0;
    int unk0C = self->unk0C;
    if (unk0C < 0) {
        self->unk00 = 0;
        self->unk0C = 0x80000000u;
        return;
    }
    try {
        unsigned n = (unsigned)unk0C & 0x3fffffffu;
        n <<= 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk00, n);
    } catch (...) {
        throw;
    }
    self->unk00 = 0;
    self->unk0C = 0x80000000u;
}
