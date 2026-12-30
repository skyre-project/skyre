// name: hkArray::~hkArray_141054e30  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_141054e30(clib::hkArray* arr /* src: GUESS (high) */) {
    arr->size = 0;
    int capFlag = arr->capacityAndFlags;
    __int64 result;
    if (capFlag < 0) {
        arr->data = 0;
        arr->capacityAndFlags = 0x80000000;
    } else {
        unsigned n = ((unsigned)capFlag & 0x3fffffff) << 4;
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr->data, n);
        arr->data = 0;
        arr->capacityAndFlags = 0x80000000;
    }
    return result;
}
