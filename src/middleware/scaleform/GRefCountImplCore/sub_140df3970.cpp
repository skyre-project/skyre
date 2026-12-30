// name: GFxLoaderTask::GFxLoaderTask  // src: GUESS (confidence: medium) (constructor of the loader's task base: GFxTask, then the vtable 141a3be08, and enters itself into the loader's list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df3970: init refcount-impl object, register node in locked owner list; returns this.
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadStates.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df3970_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df3970_unk38 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df3970_unk38) == 0x10, "Struct_140df3970_unk38 layout");
}

namespace {
// Struct_140df3970_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxLoaderTask at the same offsets
struct Struct_140df3970_self {
    void* __vftable;                        // 00
    unsigned int RefCount;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int ThisTaskId;                 // 10
    unsigned int CurrentState;                 // 14
    void* pLoadStates;                        // 18
};
static_assert(sizeof(Struct_140df3970_self) == 0x20, "Struct_140df3970_self layout");
}

namespace {
// Struct_140df3970_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3970_v7 {
    void* reloadedLoadProcesses;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    void* loadTask;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140df3970_v7) == 0x18, "Struct_140df3970_v7 layout");
}

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a3be08[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140df3970(Struct_140df3970_self* loadTask /* src: GUESS (medium) */, GFxLoadStates* pls /* src: GUESS (medium) */, unsigned id /* src: GUESS (medium) */) {
    Struct_140df3970_self* self = loadTask;
    self->ThisTaskId = id;
    self->__vftable = GRefCountImplCore_vftable;
    self->__vftable = GFxTask_vftable;
    self->RefCount = 1;
    self->__vftable = DAT_141a3be08;
    self->CurrentState = 0;
    if (pls)
        RefCountImpl_AddRef(pls);
    self->pLoadStates = pls;
    GFxLoaderImpl* loaderImpl = pls->pLoaderImpl;
    EnterCriticalSection((LPCRITICAL_SECTION)&loaderImpl->LoadProcessesLock_cs);
    Struct_140df3970_v7* loadProcesses = (Struct_140df3970_v7*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x18u, 0);
    if (loadProcesses)
        loadProcesses->loadTask = loadTask;
    else
        loadProcesses = nullptr;
    void* reloadedLoadProcesses = loaderImpl->LoadProcesses;
    loadProcesses->prev = &loaderImpl->LoadProcesses;
    loadProcesses->reloadedLoadProcesses = reloadedLoadProcesses;
    ((Struct_140df3970_unk38*)loaderImpl->LoadProcesses)->prev = loadProcesses;
    loaderImpl->LoadProcesses = loadProcesses;
    LeaveCriticalSection((LPCRITICAL_SECTION)&loaderImpl->LoadProcessesLock_cs);
    return loadTask;
}
