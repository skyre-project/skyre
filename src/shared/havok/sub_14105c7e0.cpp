// name: hkArray::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes count at +0x20, frees data via allocator vfunc +0x20, sets capacity flag 0x80000000)
// Clears the array at arr: resets count fields, frees data via the global manager vfunc +0x20 when count>=0, sets state to 0x80000000.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_14105c7e0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c7e0_arr {
    unsigned char _pad_0[0x18];
    void* buffer;                        // 18  src: GUESS (medium)
    int count;                          // 20  src: GUESS (medium)
    int allocCount;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c7e0_arr) == 0x28, "Struct_14105c7e0_arr layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_14105c7e0(Struct_14105c7e0_arr* arr /* src: GUESS (medium) */) noexcept {
    try {
        arr->count = 0;
        int allocCount = arr->allocCount;  // src: GUESS (low)
        if (allocCount >= 0) {
            allocCount &= 0x3fffffff;  // low 30 bits hold the element count
            hkContainerHeapAllocator__Allocator* manager = (hkContainerHeapAllocator__Allocator*)hkContainerHeapAllocator_s_alloc;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                manager, arr->buffer, 8 * allocCount);
        }
        arr->buffer = 0;
        arr->allocCount = 0x80000000u;
    } catch (...) {
        throw;
    }
}
