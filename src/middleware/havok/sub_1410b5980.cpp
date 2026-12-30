// name: hkArray<void*>::~hkArray_1410b5980  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// Releases a buffer at a1 via the global allocator vtable (+0x20), then nulls the pointer and sets the 0x80000000 flag.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" void sub_1410b5980(clib::hkArray* arr /* src: GUESS (high) */) {
    try {
        arr->size = 0;
        int v = arr->capacityAndFlags;
        if (v < 0) {
            arr->data = 0;
            arr->capacityAndFlags = 0x80000000;
        } else {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr->data, (unsigned)(8 * (v & 0x3fffffff)));
            arr->data = 0;
            arr->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
}
