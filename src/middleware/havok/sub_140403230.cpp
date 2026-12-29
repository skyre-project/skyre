// name: hkArray<void*>::~hkArray_140403230  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_140403230: clear a[+8], if count at [+0xC] >= 0 call vtable+0x20 on the global allocator to free [a] (size = (count&0x3fffffff)*8), then reset [a]=0 and [+0xC]=0x80000000.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140403230_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140403230_a {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_140403230_a) == 0x10, "Struct_140403230_a layout");
}

extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80

extern "C" __int64 sub_140403230(Struct_140403230_a* p) {
    Struct_140403230_a* a = p;
    __int64 result;
    try {
        a->size = 0;
        int v2 = a->capacityAndFlags;
        if (v2 < 0) {
            a->data = 0;
            a->capacityAndFlags = 0x80000000;
        } else {
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a->data, 8 * (v2 & 0x3fffffff));
            a->data = 0;
            a->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
