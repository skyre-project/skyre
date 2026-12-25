// name: hkArrayBase_clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size at +0x8, frees data via allocator vtable +0x20 using count*16, resets capacity flag to 0)
// sub_1403fe260: reset a 16-byte-element array header; free the buffer via the allocator vtable slot +0x20 when count >= 0.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];

extern "C" void sub_1403fe260(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // +0x8 is cleared first; +0xC holds a count in its low 30 bits with a 0x80000000 flag.
    array->capacity = 0;
    int countAndFlags = array->pad0C;  // src: GUESS (medium)
    try {
        if (countAndFlags < 0) {
            array->data = 0;
            array->pad0C = 0x80000000;
        } else {
            // Free the buffer through the allocator's vtable slot +0x20; size is count * 16 bytes.
            ((void* (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, array->data, (unsigned)(countAndFlags & 0x3fffffff) << 4);
            array->data = 0;
            array->pad0C = 0x80000000;
        }
    } catch (...) {
        throw;
    }
}
