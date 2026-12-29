// name: hkArray::~hkArray_140be34a0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce00[];
extern "C" void sub_140be34a0(clib::hkArray* a1) {
    try {
        a1->size = 0;
        int v = a1->capacityAndFlags;
        if (v >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(a1->data, (unsigned)v & 0x3fffffffu);
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    } catch (...) {
        throw;
    }
}
