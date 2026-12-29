// name: GFxLoadXMLTask::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadXMLTask's vtable 141a2ad88 in the GFx 3.3.94 library)
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2ad88.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140d410e0: scalar deleting dtor (releases members at +0x18/+0x20/+0x28/+0x30, base dtor sub_140cf3100, optional free when a2&1)
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a2aa40[];

extern "C" GVClass_141a2ad88* sub_140d410e0(GVClass_141a2ad88* self, char flags) {
    void* v = self->unk30;
    if (v)
        RefCountImpl_Release(v);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)((unsigned long long)self->unk28 & ~3ULL))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((unsigned long long)self->unk28 & ~3ULL));
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)((unsigned long long)self->unk20 & ~3ULL))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((unsigned long long)self->unk20 & ~3ULL));
    v = self->unk18;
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
