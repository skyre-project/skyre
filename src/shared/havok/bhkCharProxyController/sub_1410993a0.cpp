#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: hkArray_ClearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size at +0x20, frees buffer via allocator vtable slot 4 when owned, resets flags to 0x8000000)

namespace {
// Struct_1410993a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410993a0_arr {
    unsigned char _pad_0[0x18];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
    int capacityFlags;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1410993a0_arr) == 0x28, "Struct_1410993a0_arr layout");
}
extern "C" char DAT_1420bce08[];
// Clears array count/pointer at this+0x18/0x20/0x24 after freeing the buffer via the global allocator's vtable slot 4.
extern "C" void sub_1410993a0(Struct_1410993a0_arr* arr /* src: GUESS (medium) */) noexcept {
    try {
        arr->count = 0;
        int capacityFlags = arr->capacityFlags;  // src: GUESS (medium)
        if (capacityFlags >= 0) {
            unsigned capacity = (unsigned)capacityFlags & 0x3fffffffu;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, arr->entries, capacity * 8);
        }
        arr->entries = 0;
        arr->capacityFlags = 0x80000000u;
    } catch (...) {
        throw;
    }
}
