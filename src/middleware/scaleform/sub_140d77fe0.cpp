// name: GFxStream::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.803; declared void * GFxStream::`scalar deleting destructor'(unsigned int))
// sub_140d77fe0: class dtor (vtable reset, tagged-handle release, +0x20 member dtor, optional sized free)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2dab0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d77fe0_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d77fe0_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" char DAT_141a2dab0[];
extern "C" char DAT_141a2daa0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140d77fe0(GVClass_141a2dab0* self, unsigned flags) {
    uintptr_t unk30 = (uintptr_t)self->fileName;
    *(void**)self = GFxStream_vftable;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d77fe0_uintptr_t*)(unk30 & ~(uintptr_t)3))->refCount[0], -1) == 1) {
        GMemoryHeap* m = GMemory_pGlobalHeap;
        m->vtbl->Free(m, (void*)(unk30 & ~(uintptr_t)3));
    }
    void* unk20 = self->file;
    if (unk20)
        RefCountImpl_Release(unk20);
    *(void**)self = GFxLogBase_GFxStream_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x270);
    return (void**)self;
}
