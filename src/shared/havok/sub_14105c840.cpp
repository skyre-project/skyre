#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: hkArrayUtil_ClearAndDeallocate  // src: GUESS (confidence: medium) (frees data at +0x18 via allocator vfunc +0x20, masks capacity from +0x24, resets flag to 0x80000000)
// Releases a dynamic buffer via the global allocator (vfunc +0x20) and resets its fields.

namespace {
// Struct_14105c840_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c840_buffer {
    unsigned char _pad_0[0x18];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
    int sizeAndFlags;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c840_buffer) == 0x28, "Struct_14105c840_buffer layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_14105c840(Struct_14105c840_buffer* buffer /* src: GUESS (medium) */) noexcept {
    try {
        buffer->count = 0;
        int sizeAndFlags = buffer->sizeAndFlags;  // src: GUESS (medium) high bit is a flag, low 30 bits are the count
        if (sizeAndFlags >= 0) {
            unsigned capacity = (unsigned)sizeAndFlags & 0x3fffffffu;  // src: GUESS (medium) element count, masked
            ((void* (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, buffer->entries, capacity * 8);
        }
        buffer->entries = 0;
        buffer->sizeAndFlags = 0x80000000u;  // reset to empty, flag bit set
    } catch (...) {
        throw;
    }
}
