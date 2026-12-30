// name: BSScaleformArrayOwner::~BSScaleformArrayOwner  // src: GUESS (confidence: low) (deleting-destructor flags, releases array entries and buffer, refcount-decrement on tagged handle, f)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5a2d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5a2d0_self {
    unsigned char _pad_0[0x10];
    unsigned long long name;           // 10  src: GUESS (low)
    void* buffer;                        // 18  src: GUESS (low)
    unsigned long long count;           // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char hashSet[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5a2d0_self) == 0x38, "Struct_140e5a2d0_self layout");
}

extern "C" void GHashSetBase_Clear_e73c0(void* p);  // 140de73c0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(char*);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Destroy array-owned entries, release the mm-owned buffer, drop refcount, optionally free self.
extern "C" char* sub_140e5a2d0(Struct_140e5a2d0_self* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) */) {
    GHashSetBase_Clear_e73c0(&self->hashSet);  // src: GUESS (low)
    unsigned long long count = self->count;  // src: GUESS (medium)
    char* buffer = (char*)self->buffer;  // src: GUESS (medium)
    void** entry = (void**)(buffer + 8 * (count - 1));  // src: GUESS (medium)
    if (count) {
        do {
            if (*entry)
                RefCountImpl_Release(*entry);
            entry = entry - 1;
            count--;
        } while (count);
        buffer = (char*)self->buffer;
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buffer);
    // Low 2 bits of the handle are tag bits; the refcount lives 8 bytes into the block.
    volatile long* refCount = (volatile long*)(((uintptr_t)self->name & ~(uintptr_t)3) + 8);  // src: GUESS (medium)
    if (_InterlockedExchangeAdd(refCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)refCount - 8);
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (flags & 4)
            crt_global_delete((char*)self);  // src: GUESS (low)
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
    }
    return (char*)self;  // src: GUESS (low)
}
