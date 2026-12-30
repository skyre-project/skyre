#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: hkArrayPair::Free  // src: GUESS (confidence: medium) (two hkArray-style headers at +0x0 and +0x10 are zeroed and their buffers freed via allocator vtbl+0x20)

namespace {
// Struct_140aaa250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaa250_self {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    int flags;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140aaa250_self) == 0x20, "Struct_140aaa250_self layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_140aaa250(Struct_140aaa250_self* self /* src: GUESS (medium) */) {
    long long freeResult;  // src: GUESS (low)
    int flags = self->flags;  // src: GUESS (medium)
    // Clear the count, then free the first buffer if its top bit (owned flag) is clear.
    self->unk18 = 0;
    if (flags >= 0)
        freeResult = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->unk10, (flags & 0x3fffffff) << 4);
    self->unk10 = 0;
    self->flags = 0x80000000;
    int flags2 = self->unk0C;  // src: GUESS (medium)
    // Same release for the second buffer at +0x0.
    self->unk08 = 0;
    if (flags2 >= 0)
        freeResult = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->unk00, (flags2 & 0x3fffffff) << 4);
    self->unk0C = 0x80000000;
    self->unk00 = 0;
    return freeResult;  // src: GUESS (low)
}
