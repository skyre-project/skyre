// name: BSScaleform::GFxObjectArray::~GFxObjectArray  // src: GUESS (confidence: low) (releases owned pointer array and refcounted handle, then conditionally frees self on flag bit 1, a s)
// sub_140e5a4a0: release owned pointer array + refcounted handle, then conditional free/vfunc on flags (a2&1, a2&4); returns this.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5a4a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5a4a0_self {
    unsigned char _pad_0[0x10];
    void* sharedString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* heldRef;                        // 28  src: GUESS (medium)
    void* items;                        // 30  src: GUESS (low)
    void* count;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5a4a0_self) == 0x40, "Struct_140e5a4a0_self layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a4a0(Struct_140e5a4a0_self* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    size_t count = (size_t)self->count;  // src: GUESS (medium) element count
    void** items = (void**)self->items;  // src: GUESS (medium) owned pointer array
    void** cur = items + (count - 1);  // src: GUESS (medium) walks array backwards
    if (count) {
        do {
            if (*cur)
                RefCountImpl_Release(*cur);
            cur--;
            count--;
        } while (count);
        items = (void**)self->items;
    }
    {
        void* obj = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator/heap singleton
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, items);
    }
    if (self->heldRef)
        RefCountImpl_Release(self->heldRef);  // src: GUESS (low)
    {
        // refcount lives 8 bytes into the object pointed to by the tagged handle in self[2]
        volatile long* refCount = (volatile long*)(((uintptr_t)self->sharedString & ~(uintptr_t)3) + 8);  // src: GUESS (medium)
        if (_InterlockedExchangeAdd(refCount, -1) == 1) {
            void* obj = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator/heap singleton
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (char*)refCount - 8);
        }
    }
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(self, 0x48);
        } else {
            void* obj = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator/heap singleton
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self);
        }
    }
    return (void**)self;  // src: GUESS (low)
}
