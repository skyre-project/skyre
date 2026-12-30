// name: hkArray<void*>::~hkArray_141050d40  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// sub_141050d40: clear a buffer header (count=0, free storage via allocator vtbl+0x20 unless flagged, cap=0x80000000)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80

extern "C" void sub_141050d40(clib::hkArray* arr /* src: GUESS (medium) */) {
    try {
        arr->size = 0;
        int v = arr->capacityAndFlags;
        if (v < 0) {
            arr->data = 0;
            arr->capacityAndFlags = 0x80000000u;
        } else {
            unsigned n = ((unsigned)v & 0x3fffffffu) * 8u;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr->data, n);
            arr->data = 0;
            arr->capacityAndFlags = 0x80000000u;
        }
    } catch (...) {
        throw;
    }
}
