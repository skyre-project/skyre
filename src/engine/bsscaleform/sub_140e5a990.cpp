// name: BSScaleform::ScaleformObject::~ScaleformObject  // src: GUESS (confidence: low) (deleting-destructor shape: releases two tagged refcounted members, calls a base teardown, then frees)
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5a990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5a990_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140e5a990_self) == 0x28, "Struct_140e5a990_self layout");
}
// Releases two tagged refcounted members, runs sub_140cf3100, then conditionally frees/destroys self (flags a2).
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e5a990(Struct_140e5a990_self* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // low 2 bits of the stored pointers are tag bits, masked off before touching the refcount at +8
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self->unk20 & ~(uintptr_t)3) + 8), -1) == 1) {
        void* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) global allocator/manager
        ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, (void*)((uintptr_t)self->unk20 & ~(uintptr_t)3));
    }
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self->unk18 & ~(uintptr_t)3) + 8), -1) == 1) {
        void* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) global allocator/manager
        ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, (void*)((uintptr_t)self->unk18 & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            void* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) global allocator/manager
            ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x48);
    }
    return self;  // src: GUESS (low)
}
