// name: hkArray<void*>::~hkArray_1401b2a30  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_1401b2a30: release a pointer/count/capacity buffer via allocator vfunc +0x20; reset to empty.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" long long sub_1401b2a30(clib::hkArray* array);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1401b2a30(clib::hkArray* array /* src: GUESS (high) */) {
    long long result;
    try {
        array->size = 0;
        int capacity = array->capacityAndFlags;
        if (capacity < 0) {
            array->data = 0;
            array->capacityAndFlags = 0x80000000;
        } else {
            result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, array->data, 8 * capacity);
            array->data = 0;
            array->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
