// name: GFxLoaderImpl::~GFxLoaderImpl  // src: GUESS (confidence: medium) (cancels the load processes in the list under its lock, drops states, library and state bag and destroys the bases)
// locals: src: GUESS (confidence: medium) (named from their use)
// Destructor: resets three vtables, drains a CS-guarded intrusive list, releases owned members, tail-calls base dtor.
#include "types/GMemoryHeap.h"
#include "types/GFxLoaderImpl.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df3a50_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df3a50_unk28 {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df3a50_unk28) == 0x18, "Struct_140df3a50_unk28 layout");
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char DAT_141a3be38[];
extern "C" char DAT_141a3be40[];
extern "C" char DAT_141a3be68[];
extern "C" char DAT_141a3be28[];
extern "C" char DAT_141a2a6e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct ListNode {
    ListNode* next;
    ListNode* prev;
    void* payload;
};
}

extern "C" void sub_140df3a50(GFxLoaderImpl* self) {
    *(void**)self = GFxLoaderImpl_vftable;
    self->unk10 = GFxLoaderImpl_vftable_GFxStateBag;
    self->unk20 = GFxLoaderImpl_vftable_GFxLogBase;
    char* o = (char*)((Struct_140df3a50_unk28*)(*(void**)&self->pStateBag))->stateBag;
    void* taskManager = (*(void* (**)(void*, int))(*(char**)o + 0x18))(o, 0x17);
    if (taskManager) {
        EnterCriticalSection((LPCRITICAL_SECTION)&self->LoadProcessesLock_cs);
        for (ListNode* i = (ListNode*)self->firstLoadProcess; i != (ListNode*)&self->LoadProcesses; i = (ListNode*)self->firstLoadProcess) {
            i->next->prev = i->prev;
            i->prev->next = i->next;
            (*(void (**)(void*, void*))(*(char**)taskManager + 0x10))(taskManager, i->payload);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, i);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&self->LoadProcessesLock_cs);
        RefCountImpl_Release(taskManager);
    }
    ((void (*)(void*))GLock_dtor)(&self->LoadProcessesLock_cs);
    void* weakLib = self->pWeakResourceLib;
    if (weakLib)
        RefCountImpl_Release(weakLib);
    void* stateBag = self->pStateBag;
    if (stateBag)
        RefCountImpl_Release(stateBag);
    self->unk20 = GFxLogBase_GFxLoaderImpl_vftable;
    self->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
