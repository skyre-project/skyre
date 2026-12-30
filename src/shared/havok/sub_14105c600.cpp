// name: hkArray_ClearAndDeallocate  // src: GUESS (confidence: medium) (frees buffer via memory-manager slot 4, zeroes size, sets capacity flag 0x80000000)
// sub_14105c600: release array buffer via MM vtable slot 4, reset count/capacity fields
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14105c600_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c600_arr {
    unsigned char _pad_0[0x18];
    void* buffer;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
    int capacityBits;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c600_arr) == 0x28, "Struct_14105c600_arr layout");
}

extern "C" char DAT_1420bce08[];

extern "C" long long sub_14105c600(Struct_14105c600_arr* arr /* src: GUESS (medium) */) {
    Struct_14105c600_arr* self = arr;
    long long freeResult;  // src: GUESS (medium) return value of the buffer free call
    try {
        self->count = 0;  // element count reset
        int capacityBits = self->capacityBits;  // src: GUESS (medium) high bit flags a non-owned buffer
        if (capacityBits >= 0) {
            unsigned int byteSize = (unsigned int)(capacityBits & 0x3fffffff) * 8u;  // src: GUESS (medium) 8-byte entries
            freeResult = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, self->buffer, byteSize);
        }
        self->buffer = 0;  // buffer pointer cleared
        self->capacityBits = 0x80000000u;  // capacity reset, marked as not owned
    } catch (...) {
        throw;
    }
    return freeResult;  // src: GUESS (low)
}
