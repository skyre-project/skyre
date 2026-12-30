// name: GFxAmpViewStats_ObjectWithName::`scalar deleting destructor'_140de7d80  // src: GUESS (confidence: low) (drops the name at +0x10, destroys the counted base and frees the object by the flags)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3b328.h"
#include <intrin.h>
// sub_140de7d80: tagged-pointer refcount release; conditional free/dtor of a1, returns a1
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de7d80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de7d80_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de7d80_p) == 0xC, "Struct_140de7d80_p layout");
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140de7d80(GVClass_141a3b328* self, char flags) {
    Struct_140de7d80_p* p = (Struct_140de7d80_p*)((uintptr_t)self->unk10 & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->unk10 & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x30);
    }
    return (void**)self;
}
