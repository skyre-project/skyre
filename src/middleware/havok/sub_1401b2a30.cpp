// name: hkArray<void*>::~hkArray_1401b2a30  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_1401b2a30: release a pointer/count/capacity buffer via allocator vfunc +0x20; reset to empty.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401b2a30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_1401b2a30_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_1401b2a30_a1) == 0x10, "Struct_1401b2a30_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_1401b2a30(Struct_1401b2a30_a1* a1);

extern "C" long long sub_1401b2a30(Struct_1401b2a30_a1* a1) {
    long long result;
    try {
        a1->size = 0;
        int v2 = a1->capacityAndFlags;
        if (v2 < 0) {
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000;
        } else {
            result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, 8 * v2);
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
