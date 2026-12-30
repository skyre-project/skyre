// name: hkArray::~hkArray_140c478b0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

// sub_140c478b0: reset a pooled array handle; if count >= 0, free buffer via vtable slot +0x20 of DAT_1420bce08.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c478b0(clib::hkArray* arr /* src: GUESS (medium) */) {
    int capFlags = arr->capacityAndFlags;
    arr->size = 0;
    if (capFlags < 0) {
        arr->data = 0;
        arr->capacityAndFlags = 0x80000000;
        return 0;
    }
    __int64 r = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr->data, (unsigned int)(capFlags & 0x3fffffff) << 4);
    arr->data = 0;
    arr->capacityAndFlags = 0x80000000;
    return r;
}
