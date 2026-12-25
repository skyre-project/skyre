// name: BSTArrayBase::Deallocate  // src: GUESS (confidence: medium) (clears count, frees buffer via allocator vtable slot 4, resets header to empty)
// Releases array buffer via allocator vtable slot 4 (16-byte elements, capacity bits masked), resets header.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_1407e9b40_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e9b40_result;
extern "C" char DAT_1420bce08[];

extern "C" void* sub_1407e9b40(clib::BSTArray<void>* arrayHeader /* src: GUESS (medium) */) {
    Opaque_1407e9b40_result* result;  // src: GUESS (low)
    try {
        // header+0x8: element count, cleared before the buffer is released
        arrayHeader->capacity = 0;
        int capacityBits = arrayHeader->pad0C;  // src: GUESS (medium)
        if (capacityBits >= 0) {
            unsigned byteSize = ((unsigned)capacityBits & 0x3fffffffu) << 4;  // src: GUESS (medium)
            result = (Opaque_1407e9b40_result*)((void* (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, arrayHeader->data, byteSize);
        }
        // header+0x0: buffer pointer cleared; header+0xc: flag word reset to "no buffer"
        arrayHeader->data = 0;
        arrayHeader->pad0C = 0x80000000u;
    } catch (...) {
        throw;
    }
    return result;
}
