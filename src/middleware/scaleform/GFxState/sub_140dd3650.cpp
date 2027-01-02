// name: GFxIMEManager::~GFxIMEManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.845; declared GFxIMEManager::~GFxIMEManager(void))
// sub_140dd3650: GFx state-holder dtor-like teardown (release refs at +0x18/+0x20, free, rebase vtable, tail-call base dtor)
#include "types/GMemoryHeap.h"
#include "engine_views.h"
#include "types/Struct_140dd3650.h"
#include "types/GFxIMEManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a389d0[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void sub_140dd3650(GFxIMEManager* self) {
    Struct_140dd3650* impl = (Struct_140dd3650*)self->pImpl;
    *(void**)self = GFxIMEManager_vftable;
    if (impl) {
        if (_InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)(((uintptr_t)impl->unk20) & ~(uintptr_t)3))->refCount)[0], -1) == 1) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)(((uintptr_t)impl->unk20) & ~(uintptr_t)3));
        }
        if (_InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)(((uintptr_t)impl->unk18) & ~(uintptr_t)3))->refCount)[0], -1) == 1) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)(((uintptr_t)impl->unk18) & ~(uintptr_t)3));
        }
        void* unk08 = impl->unk08;
        if (unk08)
            GRefCountNTSImpl_Release(unk08);
        void* m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, impl);
    }
    *(void**)self = GFxState_vftable;
    return GRefCountImplCore_dtor_f3100((void**)self);
}
