// name: hkArrayBase::ClearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size, frees data via allocator vtable slot 4 when capacity nonnegative, resets capacity to 0x)
// Resets a container's count/pointer fields and frees via vtable slot 4 of DAT_1420bce08 when count >= 0.
#include "global_names.h"  // global names

namespace {
// Struct_14105c660_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c660_container {
    unsigned char _pad_0[0x18];
    void* buffer;                        // 18  src: GUESS (medium)
    int size;                          // 20  src: GUESS (medium)
    int count;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c660_container) == 0x28, "Struct_14105c660_container layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_14105c660(Struct_14105c660_container* container /* src: GUESS (low) */) {
    try {
        container->size = 0;
        int count = container->count;  // src: GUESS (medium)
        long long ret;  // src: GUESS (medium)
        if (count >= 0) {
            void** vt = *(void***)hkContainerHeapAllocator_s_alloc;  // src: GUESS (medium)
            typedef long long (*Fn)(void*, void*, unsigned int);  // src: GUESS (medium)
            ret = ((Fn)vt[4])(hkContainerHeapAllocator_s_alloc, container->buffer,
                              (unsigned int)(count & 0x3fffffff) * 8u);
        }
        container->buffer = 0;
        container->count = 0x80000000;
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
