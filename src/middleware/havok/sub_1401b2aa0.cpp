// name: hkArray<Record0x30>::~hkArray  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 0x30 bytes through the container heap allocator unless the block is not its own)
// sub_1401b2aa0: reset container; if capacity valid, free buffer via global allocator vtbl[4] (48-byte elements), then zero ptr and set cap=0x80000000.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_1401b2aa0(clib::hkArray* p) {
    clib::hkArray* array = p;
    array->size = 0;
    unsigned int cap = array->capacityAndFlags;
    __int64 result = cap;
    if ((int)cap < 0) {
        array->data = 0;
        array->capacityAndFlags = 0x80000000;
    } else {
        try {
            unsigned int sz = 0x30 * (cap & 0x3fffffff);
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, array->data, sz);
        } catch (...) {
            throw;
        }
        array->data = 0;
        array->capacityAndFlags = 0x80000000;
    }
    return result;
}
