// name: GFxMovieBindProcess::GFxMovieBindProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776; declared GFxMovieBindProcess::GFxMovieBindProcess(GFxLoadStates *,GFxMovieDefImpl *,GFxLoaderImpl::LoadStackItem *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7b170: constructs a record at a1 (vtable, optional child/cache objects) from a3/a2/a4.
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieDefBindStates.h"
#include "types/Struct_140d7c1b0.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadStates.h"
#include "types/GFxMovieBindProcess.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void GFxLoaderTask_ctor(void* self, GFxLoadStates* pls, int flags);  // 140df3970
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_141a2df78[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Args {
    int a;
    int b;
    void* c;
    int d;
    void* e;
    void* f;
    void* g;
    void* h;
    void* i;
    void* j;
    void* k;
    unsigned char flag;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxMovieBindProcess* sub_140d7b170(GFxMovieBindProcess* self, GFxLoadStates* pls, GFxMovieDefImpl* pdefImpl, void* ploadStack) {
    GFxLoaderTask_ctor(self, pls, 0x20003);
    *(void**)self = DAT_141a2df78;
    self->pFrameBindData = 0;
    self->GlyphTextureIdGen = 0x90000;
    self->pImagePacker = 0;
    GFxMovieDefImpl__BindTaskData* bindData = pdefImpl->pBindData;
    if (bindData) {
        RefCountImpl_AddRef(bindData);
        bindData = pdefImpl->pBindData;
    }
    self->pBindData = bindData;
    *(void**)&self->pLoadStack = ploadStack;
    GFxMovieDataDef* unk18 = (GFxMovieDataDef*)bindData->pDataDef;
    *(void**)&self->pDataDef = unk18;
    int r = unk18->vtbl->GetSWFFlags(unk18);
    bool stripped = ((r >> 4) & 1) != 0;
    self->Stripped = stripped;
    char* imagePackParams = ((char*)pls->pBindStates->pImagePackParams);
    if (!imagePackParams || stripped) {
        self->pTempBindData = 0;
    } else {
        Args s;
        s.g = pls->pRenderConfig;
        s.h = pls->pLog;
        s.a = 1;
        s.e = 0;
        s.c = 0;
        s.b = 1;
        s.d = 1;
        s.k = 0;
        s.f = 0;
        s.i = 0;
        s.j = 0;
        if (pls->ThreadedLoading) {
            s.flag = 1;
        } else {
            s.flag = 0;
            if (pls->pTaskManager)
                s.flag = 1;
        }
        void* resourceKey = ((void* (*)(void*))(*(const GFxMovieDefImpl_vtbl**)pdefImpl)->vf12)(pdefImpl);
        char* packerVtable = *(char**)imagePackParams;
        s.k = resourceKey;
        char* newPacker = (char*)(*(void* (**)(void*, void*, void*, Args*))(packerVtable + 0x10))(
            imagePackParams, &self->GlyphTextureIdGen, pls->pBindStates->pImageCreator, &s);
        char* imagePacker = (char*)self->pImagePacker;
        char* packerRef = newPacker;
        if (imagePacker)
            GRefCountNTSImpl_Release(imagePacker);
        *(void**)&self->pImagePacker = packerRef;
        (*(void (**)(void*, void*))(*(char**)packerRef + 8))(packerRef, self->pBindData);
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        Struct_140d7c1b0* sharedState = (Struct_140d7c1b0*)mm->vtbl->Alloc_A(mm, 8, 0);
        if (sharedState) {
            sharedState->unk00 = 0;
            *(void**)&self->pTempBindData = sharedState;
        } else {
            self->pTempBindData = 0;
        }
    }
    return self;
}
