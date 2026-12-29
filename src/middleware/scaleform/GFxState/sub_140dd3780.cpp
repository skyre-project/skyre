// name: GFxIMEManager::~GFxIMEManager  // src: SCALEFORM_SDK (slot 0 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), the destructor)
#include "types/GMemoryHeap.h"
#include "types/Struct_140dd3650.h"
#include "types/GFxIMEManager.h"
#include <intrin.h>
// GFxState-style dtor: release tagged child refs, reset vptr, conditional free (sub_140dd3780)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a389d0[];
extern "C" char DAT_141a9a998[];
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140dd3780(GFxIMEManager* self, char flags) {
    Struct_140dd3650* impl = (Struct_140dd3650*)self->pImpl;
    ((void**)self)[0] = GFxIMEManager_vftable;
    if (impl) {
        if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)impl->unk20 & ~(uintptr_t)3) + 8), -1) == 1) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)((uintptr_t)impl->unk20 & ~(uintptr_t)3));
        }
        if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)impl->unk18 & ~(uintptr_t)3) + 8), -1) == 1) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)((uintptr_t)impl->unk18 & ~(uintptr_t)3));
        }
        void* unk08 = impl->unk08;
        if (unk08)
            GRefCountNTSImpl_Release(unk08);
        void* m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, impl);
    }
    ((void**)self)[0] = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x30);
    }
    return (void**)self;
}
