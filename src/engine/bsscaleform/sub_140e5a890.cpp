// name: BSScaleformContainer::~BSScaleformContainer  // src: GUESS (confidence: low) (releases held refs and array entries, drops tagged refcount, frees self when flags&1 deleting dtor)
// Teardown of a refcounted container object: releases held refs, drops base refcount, optionally frees self.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e5a890_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a890_entries;

// Opaque_140e5a890_ref11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a890_ref11;

// Opaque_140e5a890_ref12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a890_ref12;

// Opaque_140e5a890_ref13: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a890_ref13;

// Opaque_140e5a890_ref14: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a890_ref14;

namespace {
// Struct_140e5a890_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5a890_self {
    unsigned char _pad_0[0x20];
    void* nameString;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    void* entries;                        // 40  src: GUESS (low)
    void* entryCount;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(sizeof(Struct_140e5a890_self) == 0x78, "Struct_140e5a890_self layout");
}

extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a890(Struct_140e5a890_self* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // Four fixed held-reference slots, released in descending index order.
    Opaque_140e5a890_ref14* ref14 = (Opaque_140e5a890_ref14*)self->unk70;  // src: GUESS (low)
    if (ref14)
        RefCountImpl_Release(ref14);
    Opaque_140e5a890_ref13* ref13 = (Opaque_140e5a890_ref13*)self->unk68;  // src: GUESS (low)
    if (ref13)
        RefCountImpl_Release(ref13);
    Opaque_140e5a890_ref12* ref12 = (Opaque_140e5a890_ref12*)self->unk60;  // src: GUESS (low)
    if (ref12)
        RefCountImpl_Release(ref12);
    Opaque_140e5a890_ref11* ref11 = (Opaque_140e5a890_ref11*)self->unk58;  // src: GUESS (low)
    if (ref11)
        RefCountImpl_Release(ref11);
    // Release each element of the entry array, walking backwards from the last one.
    size_t count = (size_t)self->entryCount;  // src: GUESS (medium)
    void** cursor = (void**)self->entries + (count - 1);  // src: GUESS (medium)
    if (count) {
        do {
            if (*cursor)
                RefCountImpl_Release(*cursor);
            cursor = cursor - 1;
            --count;
        } while (count);
    }
    // Free the entry array through the allocator vtable.
    Opaque_140e5a890_entries* entries = (Opaque_140e5a890_entries*)self->entries;  // src: GUESS (medium)
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, entries);
    // Drop the base refcount (tagged pointer, low 2 bits are flags); free when it hits zero.
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self->nameString & ~(uintptr_t)3) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->nameString & ~(uintptr_t)3));
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    // Bit 0 requests freeing self; bit 2 selects the sized free path (size 0x78).
    if (flags & 1) {
        if (flags & 4)
            crt_global_delete(self, 0x78);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
    }
    return (void**)self;  // src: GUESS (low)
}
