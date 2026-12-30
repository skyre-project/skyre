// name: hkArray<void*>::~hkArray_140403230  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_140403230: clear a[+8], if count at [+0xC] >= 0 call vtable+0x20 on the global allocator to free [a] (size = (count&0x3fffffff)*8), then reset [a]=0 and [+0xC]=0x80000000.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names


extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140403230(clib::hkArray* p) {
    clib::hkArray* a = p;
    __int64 result;
    try {
        a->size = 0;
        int capacity = a->capacityAndFlags;
        if (capacity < 0) {
            a->data = 0;
            a->capacityAndFlags = 0x80000000;
        } else {
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a->data, 8 * (capacity & 0x3fffffff));
            a->data = 0;
            a->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
