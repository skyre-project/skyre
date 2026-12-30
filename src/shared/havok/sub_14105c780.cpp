#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: hkArrayBase::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size, frees data via allocator vtable slot, sets capacity sentinel 0x80000000)
// Resets a dynamic array header: clear +0x20, free/reallocate data at +0x18 via allocator vtable slot 0x20, set count sentinel.

namespace {
// Struct_14105c780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c780_self {
    unsigned char _pad_0[0x18];
    void* buffer;                        // 18  src: GUESS (medium)
    unsigned int size;                 // 20  src: GUESS (medium)
    int count;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c780_self) == 0x28, "Struct_14105c780_self layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_14105c780(Struct_14105c780_self* self /* src: GUESS (medium) (array header object) */) {
    try {
        self->size = 0;
        int count = self->count;  // src: GUESS (medium) (high bit flags, low 30 bits = count)
        if (count >= 0) {
            unsigned byteSize = (unsigned)(count & 0x3fffffff) * 8u;  // src: GUESS (medium) (8-byte elements)
            ((void* (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, self->buffer, byteSize);
        }
        self->buffer = 0;
        self->count = 0x80000000u;
    } catch (...) {
        throw;
    }
}
