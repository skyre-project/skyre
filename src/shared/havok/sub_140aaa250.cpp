#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: hkArrayPair::Free  // src: GUESS (confidence: medium) (two hkArray-style headers at +0x0 and +0x10 are zeroed and their buffers freed via allocator vtbl+0x20)

namespace {
// Struct_140aaa250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaa250_self {
    void* firstItems;                        // 00  src: GUESS (medium)
    int firstCount;                          // 08  src: GUESS (medium)
    int firstCapacity;                          // 0C  src: GUESS (medium)
    void* secondItems;                        // 10  src: GUESS (medium)
    int secondCount;                          // 18  src: GUESS (medium)
    int flags;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140aaa250_self) == 0x20, "Struct_140aaa250_self layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_140aaa250(Struct_140aaa250_self* self /* src: GUESS (medium) */) {
    long long freeResult;  // src: GUESS (low)
    int flags = self->flags;  // src: GUESS (medium)
    // Clear the count, then free the first buffer if its top bit (owned flag) is clear.
    self->secondCount = 0;
    if (flags >= 0)
        freeResult = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->secondItems, (flags & 0x3fffffff) << 4);
    self->secondItems = 0;
    self->flags = 0x80000000;
    int flags2 = self->firstCapacity;  // src: GUESS (medium)
    // Same release for the second buffer at +0x0.
    self->firstCount = 0;
    if (flags2 >= 0)
        freeResult = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->firstItems, (flags2 & 0x3fffffff) << 4);
    self->firstCapacity = 0x80000000;
    self->firstItems = 0;
    return freeResult;  // src: GUESS (low)
}
