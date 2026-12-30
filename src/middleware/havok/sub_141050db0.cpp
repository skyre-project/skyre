// name: hkArray<void*>::~hkArray_141050db0  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// Resets a dynamic array header: zero +8, free buffer via global allocator if capacity >= 0, clear ptr and set +0xC=0x80000000.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_141050db0(clib::hkArray* arr /* src: GUESS (medium) */) {
    clib::hkArray* p = arr;
    __int64 result = 0;
    p->size = 0;
    int v = p->capacityAndFlags;
    try {
        if (v < 0) {
            p->data = 0;
            p->capacityAndFlags = 0x80000000;
        } else {
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->data, 8 * (v & 0x3fffffff));
            p->data = 0;
            p->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
