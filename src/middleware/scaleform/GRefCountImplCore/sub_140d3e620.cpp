// name: GFxMoviePreloadTask::GFxMoviePreloadTask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.802, 5 matched callees agree; declared GFxMoviePreloadTask::GFxMoviePreloadTask(GFxMovieRoot *,GString const &,bool,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GString__DataDesc.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxMoviePreloadTask.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "types/GFxLoadStates.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3e620_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3e620_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d3e620_p60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3e620_p60 {
    unsigned char _pad_0[0x28];
    void* ploader;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3e620_p60) == 0x30, "Struct_140d3e620_p60 layout");
}

namespace {
// Struct_140d3e620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3e620_self {
    void* __vftable;                        // 00  src: GUESS (low) (field of GFxMoviePreloadTask)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int taskId;                 // 10  src: GUESS (low)
    unsigned int taskState;                 // 14  src: GUESS (low)
    void* loadStates;                        // 18  src: GUESS (low)
    unsigned int loadFlags;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned char basePath[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long Url;           // 30  src: GUESS (low) (field of GFxMoviePreloadTask)
    unsigned long long UrlStrGfx;           // 38  src: GUESS (low) (field of GFxMoviePreloadTask)
    unsigned long long pDefImpl;           // 40  src: GUESS (low) (field of GFxMoviePreloadTask)
    unsigned int Done;                 // 48  src: GUESS (low) (field of GFxMoviePreloadTask)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140d3e620_self) == 0x50, "Struct_140d3e620_self layout");
}
// sub_140d3e620: constructs a ref-counted resource object from a source record, allocates a 0x98 sub-object, optionally rewrites a .swf name to .gfx.
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a2ad28[];
extern "C" char DAT_1417f7048[];
extern "C" char DAT_1417f7050[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void GString_CompareNoCase();  // 140cfe2f0
extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" GFxLoadStates* GFxLoadStates_ctor_f71d0(void* a, void* b, void* c, long long);  // 140df71d0
extern "C" unsigned char StripFilenameFromPath(void* self);  // 140df2d50
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d3e620(GFxMoviePreloadTask* moviePreloadTask, GFxMovieRoot* src, void* url, bool stripped, bool quietOpen) {
    Struct_140d3e620_self* self = (Struct_140d3e620_self*)moviePreloadTask;
    GFxLoadStates* loadStates = 0;
    self->taskId = 0x20001;
    self->__vftable = GRefCountImplCore_vftable;
    self->refCount = 1;
    self->__vftable = GFxTask_vftable;
    self->taskState = 0;
    self->__vftable = DAT_141a2ad28;
    self->loadStates = 0;
    GString_ctor_fc9d0((unsigned long long*)&self->basePath);
    GString_ctor_fc640(&self->Url, (unsigned long long*)url);
    GString_ctor_fc9d0(&self->UrlStrGfx);
    self->pDefImpl = 0;
    self->Done = 0;
    void* stateMemory = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x98, 0);
    if (stateMemory) {
        Struct_140d3e620_p60* rootDef = (Struct_140d3e620_p60*)(void*)src->pLevel0Def;
        void* ploader = rootDef->ploader;
        void* pstates = (*(void* (**)(void*))(src->unk10))(&src->unk10);
        loadStates = GFxLoadStates_ctor_f71d0(stateMemory, ploader, pstates, 0);
    }
    void* unk18 = self->loadStates;
    if (unk18)
        RefCountImpl_Release(unk18);
    self->loadStates = loadStates;
    unsigned loadFlags = (*(unsigned*)(unsigned int*)&((GFxMovieDefImpl__BindTaskData*)((char*)((GFxMovieDefImpl*)((void*)src->pLevel0Def))->pBindData))->LoadFlags & 0xfffffffcu) | 0x10000u;
    self->loadFlags = loadFlags;
    if (quietOpen) {
        loadFlags |= 0x200000u;
        self->loadFlags = loadFlags;
    }
    if ((void*)src->pLevel0Movie == 0) {
        GString_Clear((unsigned long long*)&self->basePath);
    } else {
        GFxMovieDefImpl* rootDef = (GFxMovieDefImpl*)((void*)src->pLevel0Def);
        const char* str = (const char*)((void* (*)(GFxMovieDefImpl*))(*(const GFxMovieDefImpl_vtbl**)rootDef)->vfC)(rootDef);
        BSFixedString_Set((unsigned long long*)&self->basePath, str);
        if (!StripFilenameFromPath(&self->basePath))
            GString_Clear((unsigned long long*)&self->basePath);
    }
    if (stripped) {
        unsigned long long urlCopy;
        GString_ctor_fc9d0(&urlCopy);
        const char* urlText = (const char*)(self->Url & ~3ULL);
        unsigned long long urlLength = *(unsigned long long*)urlText & 0x7fffffffffffffffULL;
        if (urlLength > 4 && ((int (*)(const char*, const char*))GString_CompareNoCase)(&urlText[urlLength + 8], str_swf) == 0) {
            GString_Clear(&urlCopy);
            GString_AppendString_fdd30(&urlCopy,
                                       ((GString__DataDesc*)(self->Url & ~3ULL))->Data,
                                       (long long)(*(unsigned long long*)(self->Url & ~3ULL) & 0x7fffffffffffffffULL) - 4);
            GString_AppendString_fdd30(&urlCopy, str_gfx, -1LL);
        }
        GString_assign_fd1f0(&self->UrlStrGfx, &urlCopy);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)(urlCopy & ~3ULL))->RefCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(urlCopy & ~3ULL));
    }
    return moviePreloadTask;
}
