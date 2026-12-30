// name: GASArrayObject::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.866, 1 matched callees agree; declared void GASArrayObject::Finalize_GC(void))
// sub_140d6c040: iterate-and-free owned pointer array, release refcounted tagged member, then chain to sub_140d125c0.
#include "types/GASArrayObject.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d6c040_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6c040_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6c040_obj) == 0xC, "Struct_140d6c040_obj layout");
}

namespace {
// Struct_140d6c040_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6c040_self {
    unsigned char _pad_0[0x70];
    void* entries;                        // 70  src: GUESS (medium)
    unsigned long long count;           // 78  src: GUESS (low)
    unsigned char _pad_80[0x8];
    void* joinedString;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6c040_self) == 0x90, "Struct_140d6c040_self layout");
}

extern "C" void GASValue_DropRefs_IfNeeded(void* p);  // 140d0cf40
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d6c040(Struct_140d6c040_self* self) {
    size_t count = self->count;
    for (size_t i = 0; i < count; ++i) {
        void* p = ((void**)self->entries)[i];
        if (p) {
            GASValue_DropRefs_IfNeeded(p);
        }
        void* elem = ((void**)self->entries)[i];
        void* mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, elem);
    }
    {
        void* mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, self->entries);
    }
    Struct_140d6c040_obj* obj = (Struct_140d6c040_obj*)((uintptr_t)self->joinedString & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        void* mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, obj);
    }
    return GASObject_Finalize_GC(self);
}
