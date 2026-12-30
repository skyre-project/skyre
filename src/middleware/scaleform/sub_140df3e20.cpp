// name: GFxLoaderImpl::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the destructor's work, then by the flags frees the object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Class teardown: resets vtables, drains a locked intrusive list, releases members, optionally frees self.
#include "types/GMemoryHeap.h"
#include "types/GFxLoaderImpl.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df3e20_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df3e20_unk28 {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140df3e20_unk28) == 0x18, "Struct_140df3e20_unk28 layout");
}

namespace {
// Struct_140df3e20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df3e20_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140df3e20_unk00) == 0x10, "Struct_140df3e20_unk00 layout");
}

namespace {
// Struct_140df3e20_i: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3e20_i {
    Struct_140df3e20_unk00* prev;      // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    void* loadTask;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df3e20_i) == 0x18, "Struct_140df3e20_i layout");
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void crt_global_delete();  // 141177a80
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char DAT_141a3be38[];
extern "C" char DAT_141a3be40[];
extern "C" char DAT_141a3be68[];
extern "C" char DAT_141a3be28[];
extern "C" char DAT_141a2a6e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxLoaderImpl* sub_140df3e20(GFxLoaderImpl* loaderImpl, unsigned int flags) {
    *(void**)loaderImpl = GFxLoaderImpl_vftable;
    loaderImpl->unk10 = GFxLoaderImpl_vftable_GFxStateBag;
    loaderImpl->unk20 = GFxLoaderImpl_vftable_GFxLogBase;
    char* p = (char*)((Struct_140df3e20_unk28*)(*(void**)&loaderImpl->pStateBag))->stateBag;
    void* taskManager = (*(void* (**)(void*, int))(*(char**)p + 0x18))(p, 0x17);
    if (taskManager) {
        EnterCriticalSection((LPCRITICAL_SECTION)&loaderImpl->LoadProcessesLock_cs);
        for (Struct_140df3e20_i* i = (Struct_140df3e20_i*)loaderImpl->firstLoadProcess; (char*)i != (char*)&loaderImpl->LoadProcesses; i = (Struct_140df3e20_i*)loaderImpl->firstLoadProcess) {
            i->prev->unk08 = i->next;
            *(void**)i->next = i->prev;
            (*(void (**)(void*, void*))(*(char**)taskManager + 0x10))(taskManager, i->loadTask);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, i);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&loaderImpl->LoadProcessesLock_cs);
        RefCountImpl_Release(taskManager);
    }
    ((void (*)(void*))GLock_dtor)(&loaderImpl->LoadProcessesLock_cs);
    void* weakLib = loaderImpl->pWeakResourceLib;
    if (weakLib)
        RefCountImpl_Release(weakLib);
    void* stateBag = loaderImpl->pStateBag;
    if (stateBag)
        RefCountImpl_Release(stateBag);
    loaderImpl->unk20 = GFxLogBase_GFxLoaderImpl_vftable;
    loaderImpl->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100((void**)loaderImpl);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, loaderImpl);
            return loaderImpl;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(loaderImpl, 0x78);
    }
    return loaderImpl;
}
