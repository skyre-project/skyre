// name: ReleaseTaggedRefsAndInvalidate  // src: GUESS (confidence: low) (decrements two tag-masked refcounts at +0x18/+0x10, frees at zero via vtable slot 0x60, sets self[0])
// sub_140e74440: release two tagged refcounted pointers at +0x18 and +0x10, then set state -2 at +0.
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
namespace {
struct TaggedRef {
    unsigned char _pad_0[0x8];
    long refCount;
};  // 08; src: SHAPE
}

namespace {
// Struct_140e74440_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e74440_self {
    void* nextIndex;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* secondString;                        // 10  src: GUESS (low)
    void* firstString;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e74440_self) == 0x20, "Struct_140e74440_self layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

// Pointers at +0x10 and +0x18 carry tag bits in the low 2 bits; mask them before use.
extern "C" void sub_140e74440(Struct_140e74440_self* self /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((uintptr_t)self->firstString & ~(uintptr_t)3))->refCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->firstString & ~(uintptr_t)3));
    if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((uintptr_t)self->secondString & ~(uintptr_t)3))->refCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->secondString & ~(uintptr_t)3));
    self->nextIndex = (void*)(intptr_t)-2;
}
