// name: hkArrayBase::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size, frees data via allocator slot 4 when capacity flag is clear, resets flags to 0x80000000)
// Frees this->buf via global allocator vtable slot 4, resets count/buf fields.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14105c6c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c6c0_self {
    unsigned char _pad_0[0x18];
    void* buffer;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
    int bufFlags;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c6c0_self) == 0x28, "Struct_14105c6c0_self layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_14105c6c0(Struct_14105c6c0_self* self /* src: GUESS (medium) */) {
    long long freeResult;  // src: GUESS (medium)
    self->count = 0;
    int bufFlags = self->bufFlags;  // src: GUESS (low)
    try {
        if (bufFlags >= 0) {
            freeResult = ((long long (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, self->buffer, 8 * (bufFlags & 0x3fffffff));
        }
    } catch (...) {
        throw;
    }
    self->buffer = 0;
    self->bufFlags = 0x80000000u;
    return freeResult;  // src: GUESS (low)
}
