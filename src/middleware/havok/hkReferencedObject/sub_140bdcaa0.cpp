// name: hkArray::~hkArray_140bdcaa0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" long long sub_140bdcaa0(clib::hkArray* array /* src: GUESS (high) */) {
    long long result;
    array->size = 0;
    int v = array->capacityAndFlags;
    try {
        if (v < 0) {
            array->data = 0;
            array->capacityAndFlags = 0x80000000;
        } else {
            unsigned n = (unsigned)v & 0x3fffffffu;
            result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, array->data, n << 4);
            array->data = 0;
            array->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
