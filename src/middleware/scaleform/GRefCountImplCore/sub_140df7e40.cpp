// name: GFxLoadProcess::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadProcess's vtable 141a3c310 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df7e40: scalar-deleting-style teardown of a 0x3F0-byte object (vtables reset, releases, optional free)
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GJPEGInput.h"
#include "types/GFxMovieBindProcess.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadProcess.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxStream_ShutDown(void* p);  // 140d79d40
extern "C" void GFxStream_dtor(void* p);  // 140d77f50
extern "C" void GFxExporterInfoImpl_dtor(void* p);  // 140d7c140
extern "C" void GFxLoaderTask_dtor(void* p);  // 140df3b80
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3c310[];
extern "C" char DAT_141a3c328[];
extern "C" char DAT_141a3c300[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxLoadProcess* sub_140df7e40(GFxLoadProcess* self, char flags) {
    *(char**)self = DAT_141a3c310;
    self->unk20 = DAT_141a3c328;
    GJPEGInput* jpegIn = self->pJpegIn;
    if (jpegIn)
        (*(void (**)(void*, int))(*(char**)jpegIn + 0))(jpegIn, 1);
    GFxMovieDataDef__LoadTaskData* loadData = self->pLoadData;
    GFxLoadUpdateSync* unkE8 = (GFxLoadUpdateSync*)(void*)loadData->pFrameUpdate;
    if (unkE8)
        RefCountImpl_AddRef(unkE8);
    GFxStream_ShutDown(&self->ProcessInfo_Stream___vftable);
    GFxMovieDataDef__LoadTaskData* reloadedLoadData = self->pLoadData;
    if (reloadedLoadData)
        RefCountImpl_Release(reloadedLoadData);
    self->pLoadData = 0;
    GFxMovieBindProcess* bindProcess = self->pBindProcess;
    if (bindProcess)
        RefCountImpl_Release(bindProcess);
    self->pBindProcess = 0;
    GMutex_Lock((char*)&unkE8->Mutex);
    *(char*)&unkE8->LoadFinished = 1;
    GWaitConditionImpl_NotifyAll((char**)&unkE8->WC);
    GMutex_Unlock((char*)&unkE8->Mutex);
    RefCountImpl_Release(unkE8);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->InitActionTags);
    long long remaining = 2;
    char* initActionTags = (char*)&self->InitActionTags;
    do {
        initActionTags -= 0x18;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)initActionTags);
        --remaining;
    } while (remaining);
    GFxExporterInfoImpl_dtor(&self->ProcessInfo_Header_ExporterInfo_SI_Format);
    GFxStream_dtor(&self->ProcessInfo_Stream___vftable);
    GFxMovieDataDef__LoadTaskData* pendingLoadData = self->pLoadData;
    if (pendingLoadData)
        RefCountImpl_Release(pendingLoadData);
    GFxMovieBindProcess* reloadedBindProcess = self->pBindProcess;
    if (reloadedBindProcess)
        RefCountImpl_Release(reloadedBindProcess);
    self->unk20 = GFxLogBase_GFxLoadProcess_vftable;
    GFxLoaderTask_dtor(self);
    if (flags & 1) {
        if (flags & 4)
            ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0x3F0);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
    }
    return self;
}
