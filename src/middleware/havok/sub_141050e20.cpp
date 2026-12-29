// name: hkArray<void*>::~hkArray_141050e20  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// sub_141050e20: clears a dynamic-array header and frees its buffer via the global allocator's vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" void sub_141050e20(clib::hkArray* p) {
    try {
        p->size = 0;
        unsigned cap = p->capacityAndFlags;
        if ((int)cap < 0) {
            p->data = 0;
            p->capacityAndFlags = 0x80000000u;
        } else {
            unsigned n = (cap & 0x3fffffffu) << 3;
            void* buf = p->data;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(buf, n);
            p->data = 0;
            p->capacityAndFlags = 0x80000000u;
        }
    } catch (...) {
        throw;
    }
}
