// name: hkArray::~hkArray_140bd85e0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// sub_140bd85e0: reset a count/pointer pair; if count>=0, release the buffer via vtable slot +0x20 of DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" void* sub_140bd85e0(clib::hkArray* a1) {
    try {
        a1->size = 0;
        int v2 = a1->capacityAndFlags;
        if (v2 >= 0) {
            void* r = ((void* (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, 2u * ((unsigned)v2 & 0x3FFFFFFFu));
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000u;
            return r;
        }
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
        void* z;
        return z;
    } catch (...) {
        throw;
    }
}
