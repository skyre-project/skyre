// name: hkArray::~hkArray_140bd85e0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// sub_140bd85e0: reset a count/pointer pair; if count>=0, release the buffer via vtable slot +0x20 of DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd85e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd85e0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140bd85e0_a1) == 0x10, "Struct_140bd85e0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140bd85e0(Struct_140bd85e0_a1* a1) {
    try {
        a1->unk08 = 0;
        int v2 = a1->unk0C;
        if (v2 >= 0) {
            void* r = ((void* (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, 2u * ((unsigned)v2 & 0x3FFFFFFFu));
            a1->unk00 = 0;
            a1->unk0C = 0x80000000u;
            return r;
        }
        a1->unk00 = 0;
        a1->unk0C = 0x80000000u;
        void* z;
        return z;
    } catch (...) {
        throw;
    }
}
