// name: hkArray<void*>::~hkArray_1401b2a30  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_1401b2a30: release a pointer/count/capacity buffer via allocator vfunc +0x20; reset to empty.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401b2a30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2a30_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1401b2a30_a1) == 0x10, "Struct_1401b2a30_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_1401b2a30(Struct_1401b2a30_a1* a1);

extern "C" long long sub_1401b2a30(Struct_1401b2a30_a1* a1) {
    long long result;
    try {
        a1->unk08 = 0;
        int v2 = a1->unk0C;
        if (v2 < 0) {
            a1->unk00 = 0;
            a1->unk0C = 0x80000000;
        } else {
            result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, 8 * v2);
            a1->unk00 = 0;
            a1->unk0C = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
