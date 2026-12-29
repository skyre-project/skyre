// name: GFxMovieDefImpl::BindTaskData::~BindTaskData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.861, 5 matched callees agree; declared GFxMovieDefImpl::BindTaskData::~BindTaskData(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Teardown: resets vtable, finalizes sub-objects, releases two pointer arrays, deletes critical section, tail-calls base dtor.
#include "types/GFxLoadUpdateSync.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a2de60[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" long long GFxResourceBinding_Destroy(char* a1);  // 140e15360
extern "C" void sub_140e152e0(char* self);
extern "C" void RefCountImpl_Release(char* self);  // 140cf3250

extern "C" void sub_140d7bec0(GFxMovieDefImpl__BindTaskData* self) {
    GFxLoadUpdateSync* unkE0 = self->pBindUpdate;
    *(char**)self = GFxMovieDefImpl_BindTaskData_vftable;
    GMutex_Lock((char*)&unkE0->Mutex);
    GFxResourceBinding_Destroy((char*)&self->ResourceBinding_pHeap);
    GMutex_Unlock((char*)&unkE0->Mutex);
    char* oldFrameUpdate = (char*)self->pBindUpdate;
    if (oldFrameUpdate)
        RefCountImpl_Release(oldFrameUpdate);
    long long unkC8 = (long long)self->ResourceImports_Size;
    void** unkC0 = (void**)self->ResourceImports_Data;
    void** cursor = unkC0 + (unkC8 - 1);
    if (unkC8) {
        do {
            if (*cursor)
                GFxResource_Release_07fb0((void**)*cursor);
            cursor -= 1;
            unkC8 -= 1;
        } while (unkC8);
    }
    unkC0 = (void**)self->ResourceImports_Data;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unkC0);
    ((void (*)(void*))GLock_dtor)(&self->ImportSourceLock);
    long long unk88 = (long long)self->ImportSourceMovies_Size;
    void** unk80 = (void**)self->ImportSourceMovies_Data;
    void** srcCursor = unk80 + (unk88 - 1);
    if (unk88) {
        do {
            if (*srcCursor)
                GFxResource_Release_07fb0((void**)*srcCursor);
            srcCursor -= 1;
            unk88 -= 1;
        } while (unk88);
    }
    unk80 = (void**)self->ImportSourceMovies_Data;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk80);
    sub_140e152e0((char*)&self->ResourceBinding_pHeap);
    void** unk18 = (void**)self->pDataDef;
    if (unk18)
        GFxResource_Release_07fb0(unk18);
    GRefCountImplCore_dtor_f3100((void**)self);
}
