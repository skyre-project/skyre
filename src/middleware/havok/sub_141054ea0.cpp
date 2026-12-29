// name: hkArray::~hkArray_141054ea0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" long long sub_141054ea0(clib::hkArray* a1) {
    long long result;
    a1->size = 0;
    int v2 = a1->capacityAndFlags;
    if (v2 < 0) {
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    } else {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data,
                                                                                                                                                        (unsigned int)(v2 & 0x3fffffff) << 4);
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    }
    return result;
}
