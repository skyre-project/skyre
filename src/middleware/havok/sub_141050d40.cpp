// name: hkArray<void*>::~hkArray_141050d40  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// sub_141050d40: clear a buffer header (count=0, free storage via allocator vtbl+0x20 unless flagged, cap=0x80000000)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80

extern "C" void sub_141050d40(clib::hkArray* a1) {
    try {
        a1->size = 0;
        int v = a1->capacityAndFlags;
        if (v < 0) {
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000u;
        } else {
            unsigned n = ((unsigned)v & 0x3fffffffu) * 8u;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->data, n);
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000u;
        }
    } catch (...) {
        throw;
    }
}
