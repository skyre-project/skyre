// name: hkArray<Record0x30>::~hkArray  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 0x30 bytes through the container heap allocator unless the block is not its own)
// sub_1401b2aa0: reset container; if capacity valid, free buffer via global allocator vtbl[4] (48-byte elements), then zero ptr and set cap=0x80000000.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401b2aa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_1401b2aa0_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_1401b2aa0_a1) == 0x10, "Struct_1401b2aa0_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_1401b2aa0(Struct_1401b2aa0_a1* p) {
    Struct_1401b2aa0_a1* a1 = p;
    a1->size = 0;
    unsigned int cap = a1->capacityAndFlags;
    __int64 result = cap;
    if ((int)cap < 0) {
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000;
    } else {
        try {
            unsigned int sz = 0x30 * (cap & 0x3fffffff);
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, sz);
        } catch (...) {
            throw;
        }
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000;
    }
    return result;
}
