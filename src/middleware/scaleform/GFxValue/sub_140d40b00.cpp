// name: GFxLoadCSSTask::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadCSSTask's vtable 141a2adb8 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2aa40.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d40b00_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d40b00_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d40b00_uintptr_t_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d40b00_uintptr_t_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
// sub_140d40b00: teardown of a refcounted-member object (vptr reset, base dtor, optional free).
extern "C" char DAT_141a2aa40[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" GVClass_141a2aa40* sub_140d40b00(GVClass_141a2aa40* self, char flags /* src: GUESS (medium) */) {
    void* v = self->unk30;
    if (v)
        RefCountImpl_Release(v);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d40b00_uintptr_t*)(self->url & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->url & ~(uintptr_t)3));
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d40b00_uintptr_t_b*)(self->levelPath & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->levelPath & ~(uintptr_t)3));
    v = self->loadStates;
    if (v)
        RefCountImpl_Release(v);
    *(void**)self = GFxTask_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x40);
    }
    return self;
}
