// name: hkArrayMember_At10::~hkArray  // src: GUESS (confidence: medium) (sets the size at +0x18 to 0 and frees capacity * 4 bytes unless the block is not its own)
// sub_1410a1fc0: clear array ptr/count of a1 via vtable dealloc on DAT_1420bce08 (size 92)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410a1fc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a1fc0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1410a1fc0_a1) == 0x20, "Struct_1410a1fc0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void* sub_1410a1fc0(Struct_1410a1fc0_a1* a1) {
    void* result;
    a1->unk18 = 0;
    int v2 = a1->unk1C;
    try {
        if (v2 >= 0) {
            unsigned int n = (unsigned int)(v2 & 0x3fffffff) * 4u;
            result = ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk10, n);
        }
    } catch (...) {
        throw;
    }
    a1->unk10 = 0;
    a1->unk1C = 0x80000000u;
    return result;
}
