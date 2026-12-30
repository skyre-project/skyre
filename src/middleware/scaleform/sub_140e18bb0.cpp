// name: GFxSystemFontResourceKey::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.757; declared void * GFxSystemFontResourceKey::`scalar deleting destructor'(unsigned int))
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3e5c0.h"
#include <intrin.h>
// sub_140e18bb0: release refcounted owner at a1[3], run cleanup, optional free/unregister by flags in a2.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e18bb0_140e18bb0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e18bb0_140e18bb0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250

extern "C" GVClass_141a3e5c0* sub_140e18bb0(GVClass_141a3e5c0* self, char flags) {
    uintptr_t p = (uintptr_t)self->unk18 & ~(uintptr_t)3;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e18bb0_140e18bb0*)p)->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(p));
    void* unk10 = self->unk10;
    if (unk10)
        RefCountImpl_Release(unk10);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x28);
    }
    return self;
}
