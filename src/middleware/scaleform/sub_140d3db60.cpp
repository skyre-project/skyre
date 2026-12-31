// name: GFxLoadQueueEntryMT_LoadCSS::GFxLoadQueueEntryMT_LoadCSS  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.643, 3 matched callees agree; declared GFxLoadQueueEntryMT_LoadCSS::GFxLoadQueueEntryMT_LoadCSS(GFxLoadQueueEntry *,GFxMovieRoot *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadQueueEntry.h"
#include "types/GFxLoadQueueEntryMT_LoadCSS.h"
#include <intrin.h>
#include "types/GFxLoadStates.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3db60_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3db60_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d3db60_rcx60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3db60_rcx60 {
    unsigned char _pad_0[0x28];
    void* loader;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3db60_rcx60) == 0x30, "Struct_140d3db60_rcx60 layout");
}

namespace {
// Struct_140d3db60_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3db60_v13 {
    unsigned long long vtbl;           // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int taskId;                 // 10  src: GUESS (medium)
    unsigned int taskState;                 // 14  src: GUESS (low)
    void* loadStates;                        // 18  src: GUESS (low)
    unsigned long long basePath;           // 20  src: GUESS (medium)
    unsigned long long url;           // 28  src: GUESS (medium)
    void* styleSheet;                        // 30  src: GUESS (medium)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d3db60_v13) == 0x40, "Struct_140d3db60_v13 layout");
}
// Constructs an object: stores fields, allocates a 0x98 and a 0x40 block via MM vtable, wires a refcounted 0x40 object, releases temps.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a2add0[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a2adb8[];
extern "C" char DAT_1418ef390[];

extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_ctor_fc9d0(unsigned long long* s);  // 140cfc9d0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" unsigned char StripFilenameFromPath(unsigned long long* s);  // 140df2d50
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" GFxLoadStates* GFxLoadStates_ctor_f71d0(void* a, void* b, void* c, long long);  // 140df71d0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140d3db60(GFxLoadQueueEntryMT_LoadCSS* self, GFxLoadQueueEntry* pqueueEntry, char* pmovieRoot) {
    unsigned long long fileName;
    char buffer[32];
    void* unkC0;
    void* memory;
    GFxLoadStates* newStates;
    Struct_140d3db60_v13* styleSheetLoader;
    void* taskInterface;

    *(void**)&self->pMovieRoot = pmovieRoot;
    *(void**)&self->pQueueEntry = pqueueEntry;
    self->pNext = 0;
    self->pPrev = 0;
    *(void**)self = GFxLoadQueueEntryMT_LoadCSS_vftable;
    self->pTask = 0;
    self->pLoadStates = 0;

    memory = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x98, 0);
    if (memory) {
        GFxMovieRoot* r8 = self->pMovieRoot;
        Struct_140d3db60_rcx60* rcx60 = (Struct_140d3db60_rcx60*)(void*)r8->pLevel0Def;
        void* rbx = rcx60->loader;
        void* rax = (*(void* (**)(void*))(r8->unk10))(&r8->unk10);
        newStates = GFxLoadStates_ctor_f71d0(memory, rbx, rax, 0);
    } else {
        newStates = 0;
    }
    if (self->pLoadStates)
        RefCountImpl_Release(self->pLoadStates);
    self->pLoadStates = newStates;

    GString_ctor_fc9d0(&fileName);
    {
        GFxMovieRoot* r11 = self->pMovieRoot;
        if (!(void*)r11->pLevel0Movie || (BSFixedString_Set(&fileName,
                                                            (const char*)((void* (*)(GFxMovieDefImpl*))(*(const GFxMovieDefImpl_vtbl**)r11->pLevel0Def)->vfC)(r11->pLevel0Def)),
                                          !StripFilenameFromPath(&fileName))) {
            GString_Clear(&fileName);
        }
    }

    styleSheetLoader = (Struct_140d3db60_v13*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x40, 0);
    if (styleSheetLoader) {
        GASValue_ctor_0b700(buffer, &pqueueEntry->CSSHolder);
        unkC0 = pqueueEntry->CSSHolder_Loader;
        if (unkC0) {
            RefCountImpl_AddRef(unkC0);
            unkC0 = pqueueEntry->CSSHolder_Loader;
        }
        GFxLoadStates* loadStates = self->pLoadStates;
        *(void* volatile*)&styleSheetLoader->vtbl = GRefCountImplCore_vftable;
        *(void* volatile*)&styleSheetLoader->vtbl = GFxTask_vftable;
        styleSheetLoader->refCount = 1;
        styleSheetLoader->taskId = 0x20001;
        *(void* volatile*)&styleSheetLoader->vtbl = DAT_141a2adb8;
        styleSheetLoader->taskState = 0;
        if (loadStates)
            RefCountImpl_AddRef(loadStates);
        styleSheetLoader->loadStates = loadStates;
        GString_ctor_fc640(&styleSheetLoader->basePath, &fileName);
        GString_ctor_fc640(&styleSheetLoader->url, &pqueueEntry->URL);
        if (unkC0)
            RefCountImpl_AddRef(unkC0);
        styleSheetLoader->styleSheet = unkC0;
        styleSheetLoader->unk38 = 0;
        if (unkC0)
            RefCountImpl_Release(unkC0);
        GASValue_dtor(buffer);
    } else {
        styleSheetLoader = 0;
    }

    if (self->pTask)
        RefCountImpl_Release(self->pTask);
    *(void**)&self->pTask = styleSheetLoader;

    taskInterface = (*(void* (**)(void*, unsigned))(((char*)self->pMovieRoot->unk10) + 0x18))(&self->pMovieRoot->unk10, 0x17);
    (*(void (**)(void*, void*))(*(char**)taskInterface + 8))(taskInterface, self->pTask);
    RefCountImpl_Release(taskInterface);

    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d3db60_xFFFFFFFFFFFFFFFCull*)(fileName & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(fileName & 0xFFFFFFFFFFFFFFFCull));

    return (unsigned long long*)self;
}
