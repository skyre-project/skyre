// name: GFxMovieBindProcess::~GFxMovieBindProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.801, 2 matched callees agree; declared GFxMovieBindProcess::~GFxMovieBindProcess(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7c1b0: derived-object teardown (vtable reset, guarded releases, array sentinel fill, tail-call base dtor)
#include "types/GFxTempBindData.h"
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieBindProcess.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7c1b0_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7c1b0_unk00_b {
    unsigned char _pad_0[0x8];
    unsigned long long hashMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d7c1b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7c1b0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c1b0_unk00) == 0x18, "Struct_140d7c1b0_unk00 layout");
}
extern "C" char DAT_141a2df78[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long GFxLoaderTask_dtor(void* self);  // 140df3b80

extern "C" long long sub_140d7c1b0(GFxMovieBindProcess* self) {
    GFxMovieDefImpl__BindTaskData* bindData;
    GFxLoadUpdateSync* unkE0;
    *(char**)self = DAT_141a2df78;
    bindData = self->pBindData;
    if (bindData)
        unkE0 = (GFxLoadUpdateSync*)(void*)bindData->pBindUpdate;
    else
        unkE0 = 0;
    if (unkE0) {
        RefCountImpl_AddRef(unkE0);
        bindData = self->pBindData;
    }
    if (bindData) {
        if (bindData->BindState == 1) {
            GFxMovieDefImpl__BindTaskData* reloadedBindData = (GFxMovieDefImpl__BindTaskData*)self->pBindData;
            GFxLoadUpdateSync* lockedData = reloadedBindData->pBindUpdate;
            GMutex_Lock((char*)&lockedData->Mutex);
            char** unk38 = (char**)&reloadedBindData->pBindUpdate->WC;
            reloadedBindData->BindState = 3;
            GWaitConditionImpl_NotifyAll(unk38);
            GMutex_Unlock((char*)&lockedData->Mutex);
        }
        {
            char* reloadedBindData = (char*)self->pBindData;
            if (reloadedBindData)
                RefCountImpl_Release(reloadedBindData);
        }
        self->pBindData = 0;
    }
    {
        GFxTempBindData* tempBindData = self->pTempBindData;
        if (tempBindData) {
            if (*(void**)&tempBindData->FillStyleImageWrap) {
                long long offset = 0;
                unsigned long long remaining = ((Struct_140d7c1b0_unk00_b*)*(void**)&tempBindData->FillStyleImageWrap)->hashMask + 1;
                do {
                    if (*(unsigned long long*)(offset + (char*)((Struct_140d7c1b0_unk00*)*(void**)&tempBindData->FillStyleImageWrap)->entries) != 0xFFFFFFFFFFFFFFFEull)
                        *(unsigned long long*)(offset + (char*)((Struct_140d7c1b0_unk00*)*(void**)&tempBindData->FillStyleImageWrap)->entries) = 0xFFFFFFFFFFFFFFFEull;
                    offset += 0x18;
                    --remaining;
                } while (remaining);
                {
                    void* obj = GMemory_pGlobalHeap;
                    ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, *(void**)&tempBindData->FillStyleImageWrap);
                }
                *(void**)&tempBindData->FillStyleImageWrap = 0;
            }
            {
                void* obj = GMemory_pGlobalHeap;
                ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, tempBindData);
            }
        }
    }
    {
        char* imagePacker = (char*)self->pImagePacker;
        if (imagePacker)
            GRefCountNTSImpl_Release(imagePacker);
    }
    self->pImagePacker = 0;
    if (unkE0) {
        GMutex_Lock((char*)&unkE0->Mutex);
        *(char*)&unkE0->LoadFinished = 1;
        GWaitConditionImpl_NotifyAll((char**)&unkE0->WC);
        GMutex_Unlock((char*)&unkE0->Mutex);
        RefCountImpl_Release(unkE0);
    }
    {
        char* reloadedBindData = (char*)self->pBindData;
        if (reloadedBindData)
            RefCountImpl_Release(reloadedBindData);
    }
    {
        char* imagePacker = (char*)self->pImagePacker;
        if (imagePacker)
            GRefCountNTSImpl_Release(imagePacker);
    }
    return GFxLoaderTask_dtor(self);
}
