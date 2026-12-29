// name: hkArray<void*>::~hkArray_1404031c0  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_1404031c0: reset a buffer header; if size field is non-negative, release its storage via vtable slot 0x20 on DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" long long sub_1404031c0(clib::hkArray* p) {
    long long result;
    try {
        p->size = 0;
        int n = p->capacityAndFlags;
        if (n < 0) {
            p->data = 0;
            p->capacityAndFlags = 0x80000000;
            return result;
        }
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->data, 8 * (n & 0x3fffffff));
        p->data = 0;
        p->capacityAndFlags = 0x80000000;
    } catch (...) {
        throw;
    }
    return result;
}
