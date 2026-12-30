// name: hkArrayMember_At10::~hkArray  // src: GUESS (confidence: medium) (sets the size at +0x18 to 0 and frees capacity * 4 bytes unless the block is not its own)
// sub_1410a1fc0: clear array ptr/count of a1 via vtable dealloc on DAT_1420bce08 (size 92)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410a1fc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a1fc0_a1 {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    int capFlags;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a1fc0_a1) == 0x20, "Struct_1410a1fc0_a1 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410a1fc0(Struct_1410a1fc0_a1* arrObj /* src: GUESS (medium) */) {
    void* result;
    arrObj->count = 0;
    int capFlags = arrObj->capFlags;
    try {
        if (capFlags >= 0) {
            unsigned int n = (unsigned int)(capFlags & 0x3fffffff) * 4u;
            result = ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arrObj->entries, n);
        }
    } catch (...) {
        throw;
    }
    arrObj->entries = 0;
    arrObj->capFlags = 0x80000000u;
    return result;
}
