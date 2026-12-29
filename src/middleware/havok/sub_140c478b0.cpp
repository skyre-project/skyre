// name: hkArray::~hkArray_140c478b0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

// sub_140c478b0: reset a pooled array handle; if count >= 0, free buffer via vtable slot +0x20 of DAT_1420bce08.
extern "C" __int64 sub_140c478b0(clib::hkArray* a1) {
    int v1 = a1->capacityAndFlags;
    a1->size = 0;
    if (v1 < 0) {
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000;
        return 0;
    }
    __int64 r = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, (unsigned int)(v1 & 0x3fffffff) << 4);
    a1->data = 0;
    a1->capacityAndFlags = 0x80000000;
    return r;
}
