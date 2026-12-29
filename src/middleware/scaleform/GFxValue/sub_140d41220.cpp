// name: GFxMoviePreloadTask::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMoviePreloadTask's vtable 141a2ad28 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GFxMoviePreloadTask.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a2aa40[];
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void crt_global_delete();  // 141177a80
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" GFxMoviePreloadTask* sub_140d41220(GFxMoviePreloadTask* self, char flags) {
    void* defImpl = self->pDefImpl;
    if (defImpl)
        GFxResource_Release_07fb0((void**)defImpl);
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self->UrlStrGfx & ~(uintptr_t)3) + 8), -1) == 1) {
        void* m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)((uintptr_t)self->UrlStrGfx & ~(uintptr_t)3));
    }
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self->Url & ~(uintptr_t)3) + 8), -1) == 1) {
        void* m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)((uintptr_t)self->Url & ~(uintptr_t)3));
    }
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self->Level0Path & ~(uintptr_t)3) + 8), -1) == 1) {
        void* m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)((uintptr_t)self->Level0Path & ~(uintptr_t)3));
    }
    void* loadStates = self->pLoadStates;
    if (loadStates)
        RefCountImpl_Release(loadStates);
    *(void**)self = GFxTask_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
    }
    return self;
}
