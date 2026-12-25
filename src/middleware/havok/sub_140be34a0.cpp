// name: hkArray::~hkArray_140be34a0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be34a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be34a0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140be34a0_a1) == 0x10, "Struct_140be34a0_a1 layout");
}
extern "C" char DAT_1420bce00[];
extern "C" void sub_140be34a0(Struct_140be34a0_a1* a1) {
    try {
        a1->unk08 = 0;
        int v = a1->unk0C;
        if (v >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(a1->unk00, (unsigned)v & 0x3fffffffu);
        a1->unk00 = 0;
        a1->unk0C = 0x80000000u;
    } catch (...) {
        throw;
    }
}
