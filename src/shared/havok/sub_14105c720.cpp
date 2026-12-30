// name: hkArrayBase::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size, frees owned buffer via allocator vtbl, sets flags to 0x80000000)
// Clears the array at self (count at +0x20 zeroed, buffer at +0x18 freed via allocator vtbl+0x20 when +0x24 >= 0), then marks +0x24 as 0x80000000.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14105c720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c720_self {
    unsigned char _pad_0[0x18];
    void* buffer;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
    int capacityFlags;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c720_self) == 0x28, "Struct_14105c720_self layout");
}

extern "C" char DAT_1420bce08[];

extern "C" long long sub_14105c720(Struct_14105c720_self* self /* src: GUESS (high) */) {
    self->count = 0;
    int capacityFlags = self->capacityFlags;  // src: GUESS (medium) low 30 bits hold capacity, sign bit set means not owned
    s64 freeStatus;  // src: GUESS (low) return value of the allocator free call
    if (capacityFlags >= 0) {
        unsigned int byteSize = (unsigned int)(capacityFlags & 0x3fffffff) * 8u;  // src: GUESS (medium) 8 bytes per element
        try {
            freeStatus = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, self->buffer, byteSize);
        } catch (...) {
            throw;
        }
    }
    self->buffer = 0;
    self->capacityFlags = 0x80000000u;
    return freeStatus;  // src: GUESS (low)
}
