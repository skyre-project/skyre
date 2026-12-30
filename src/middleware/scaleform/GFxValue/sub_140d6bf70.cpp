// name: GASPrototype<GASArrayObject,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASPrototype<GASArrayObject,GASEnvironment>'s vtable 141a2c760 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6bf70: teardown of owner object (vtbl+0x60 calls on global mgr, per-entry release, refcount drop, tail-call sub_140d125c0)
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d6bf70_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d6bf70_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d6bf70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6bf70_a1 {
    unsigned char _pad_0[0x70];
    void* entries;                        // 70  src: GUESS (medium)
    unsigned long long count;           // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* joinedString;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x40];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_140d6bf70_a1) == 0xD8, "Struct_140d6bf70_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASValue_DropRefs_IfNeeded(void*);  // 140d0cf40
extern "C" void GASObject_Finalize_GC(char*);  // 140d125c0

extern "C" void sub_140d6bf70(Struct_140d6bf70_a1* self) {
    void** unkD0 = (void**)self->unkD0;
    if (unkD0) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *unkD0);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkD0);
    }
    size_t n = self->count;
    for (size_t i = 0; i < n; ++i) {
        void* unk70 = self->entries;
        void* element = ((void**)unk70)[i];
        if (element) {
            GASValue_DropRefs_IfNeeded(element);
            unk70 = self->entries;
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ((void**)unk70)[i]);
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->entries);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d6bf70_uintptr_t*)(((uintptr_t)self->joinedString) & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(((uintptr_t)self->joinedString) & ~(uintptr_t)3));
    GASObject_Finalize_GC((char*)self);
}
