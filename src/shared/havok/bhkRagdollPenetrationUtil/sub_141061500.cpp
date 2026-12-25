// name: hkArrayBase_ClearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size at +0x8, frees data via allocator when capacity is non-negative, otherwise marks externa)
// Clears a container header: zeroes the count, frees the buffer via the global allocator vtable (slot 0x20) when capacity>=0, then sets data=null and capacity=0x80000000.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" void sub_141061500(clib::BSTArray<void>* header /* src: GUESS (medium) */) {
    header->capacity = 0;
    int capacity = header->pad0C;  // src: GUESS (medium)
    if (capacity < 0) {
        header->data = 0;
        header->pad0C = 0x80000000u;
        return;
    }
    try {
        ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, header->data, 4u * ((unsigned int)capacity & 0x3fffffffu));
    } catch (...) {
        throw;
    }
    header->data = 0;
    header->pad0C = 0x80000000u;
}
