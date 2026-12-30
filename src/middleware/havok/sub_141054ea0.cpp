// name: hkArray::~hkArray_141054ea0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_141054ea0(clib::hkArray* arr /* src: GUESS (high) */) {
    long long result;
    arr->size = 0;
    int capFlag = arr->capacityAndFlags;
    if (capFlag < 0) {
        arr->data = 0;
        arr->capacityAndFlags = 0x80000000u;
    } else {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr->data,
                                                                                                                                                        (unsigned int)(capFlag & 0x3fffffff) << 4);
        arr->data = 0;
        arr->capacityAndFlags = 0x80000000u;
    }
    return result;
}
