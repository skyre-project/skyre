// name: GFxLoadQueueEntryMT_LoadXML::GFxLoadQueueEntryMT_LoadXML  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.643, 3 matched callees agree; declared GFxLoadQueueEntryMT_LoadXML::GFxLoadQueueEntryMT_LoadXML(GFxLoadQueueEntry *,GFxMovieRoot *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3e230: constructs a 0x98-byte object plus a 0x40-byte refcounted helper, wires them into *a1 and returns a1.
#include "types/GFxMovieDefImpl.h"
#include "types/GFxLoadXMLTask.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadQueueEntry.h"
#include "types/GFxLoadQueueEntryMT_LoadXML.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GFxLoadStates.h"
#include "global_names.h"  // global names
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d3e230_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3e230_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d3e230_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3e230_r {
    unsigned char _pad_0[0x28];
    void* ploader;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3e230_r) == 0x30, "Struct_140d3e230_r layout");
}

namespace {
// Struct_140d3e230_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3e230_v13 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int taskId;                 // 10  src: GUESS (medium)
    unsigned int taskState;                 // 14  src: GUESS (low)
    void* loadStates;                        // 18  src: GUESS (medium)
    unsigned long long basePath;           // 20  src: GUESS (medium)
    unsigned long long url;           // 28  src: GUESS (medium)
    unsigned long long xmlData;           // 30  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d3e230_v13) == 0x40, "Struct_140d3e230_v13 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a2ada0[];
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a2ad88[];

extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" unsigned char StripFilenameFromPath(unsigned long long* self);  // 140df2d50
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" GFxLoadStates* GFxLoadStates_ctor_f71d0(void* a, void* b, void* c, long long);  // 140df71d0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140d3e230(GFxLoadQueueEntryMT_LoadXML* self, GFxLoadQueueEntry* pqueueEntry, unsigned long long pmovieRoot) {
    unsigned long long fileName;
    char buffer[0x20];
    unsigned long long unk30;
    void* statesMem;
    GFxLoadStates* loadStates;
    Struct_140d3e230_v13* loadTask;

    ((unsigned long long*)self)[3] = pmovieRoot;
    ((unsigned long long*)self)[4] = (unsigned long long)pqueueEntry;
    ((unsigned long long*)self)[1] = 0;
    ((unsigned long long*)self)[2] = 0;
    ((unsigned long long*)self)[0] = (unsigned long long)GFxLoadQueueEntryMT_LoadXML_vftable;
    ((unsigned long long*)self)[5] = 0;
    ((unsigned long long*)self)[6] = 0;

    statesMem = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x98, 0);
    if (statesMem) {
        GFxMovieRoot* r8 = (GFxMovieRoot*)((unsigned long long*)self)[3];
        Struct_140d3e230_r* r = (Struct_140d3e230_r*)(void*)r8->pLevel0Def;
        void* ploader = r->ploader;
        void* pstates = (*(void* (**)(void*))(r8->unk10))(&r8->unk10);
        loadStates = GFxLoadStates_ctor_f71d0(statesMem, ploader, pstates, 0);
    } else {
        loadStates = 0;
    }
    {
        void* oldLoadStates = (void*)((unsigned long long*)self)[6];
        if (oldLoadStates)
            RefCountImpl_Release(oldLoadStates);
    }
    ((unsigned long long*)self)[6] = (unsigned long long)loadStates;

    GString_ctor_fc9d0(&fileName);
    {
        GFxMovieRoot* queueEntry = (GFxMovieRoot*)((unsigned long long*)self)[3];
        bool ok = false;
        if ((void*)queueEntry->pLevel0Movie) {
            GFxMovieDefImpl* o = (GFxMovieDefImpl*)queueEntry->pLevel0Def;
            void* str = ((void* (*)(GFxMovieDefImpl*))(*(const GFxMovieDefImpl_vtbl**)o)->vfC)(o);
            BSFixedString_Set(&fileName, (const char*)str);
            ok = StripFilenameFromPath(&fileName) != 0;
        }
        if (!ok)
            GString_Clear(&fileName);
    }

    loadTask = (Struct_140d3e230_v13*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x40, 0);
    if (loadTask) {
        GASValue_ctor_0b700(buffer, &pqueueEntry->XMLHolder);
        void* unk98 = pqueueEntry->XMLHolder_Loader;
        if (unk98) {
            RefCountImpl_AddRef(unk98);
            unk98 = pqueueEntry->XMLHolder_Loader;
        }
        void* unk18 = (void*)((unsigned long long*)self)[6];
        unk30 = (unsigned long long)unk98;
        loadTask->vtbl = GRefCountImplCore_vftable;
        loadTask->vtbl = GFxTask_vftable;
        loadTask->refCount = 1;
        loadTask->taskId = 0x20001;
        loadTask->vtbl = DAT_141a2ad88;
        loadTask->taskState = 0;
        if (unk18)
            RefCountImpl_AddRef(unk18);
        loadTask->loadStates = unk18;
        GString_ctor_fc640(&loadTask->basePath, &fileName);
        GString_ctor_fc640(&loadTask->url, &pqueueEntry->URL);
        if (unk30) {
            RefCountImpl_AddRef((void*)unk30);
        }
        loadTask->xmlData = unk30;
        loadTask->unk38 = 0;
        if (unk30)
            RefCountImpl_Release((void*)unk30);
        GASValue_dtor(buffer);
    } else {
        loadTask = 0;
    }

    {
        GFxLoadXMLTask* oldLoadTask = (GFxLoadXMLTask*)((unsigned long long*)self)[5];
        if (oldLoadTask)
            RefCountImpl_Release(oldLoadTask);
    }
    ((unsigned long long*)self)[5] = (unsigned long long)loadTask;

    {
        void* taskInterface = (*(void* (**)(void*, unsigned int))(*(char**)&((GFxMovieRoot*)(((unsigned long long*)self)[3]))->unk10 + 0x18))((void*)&((GFxMovieRoot*)(((unsigned long long*)self)[3]))->unk10, 0x17);
        (*(void (**)(void*, void*))(*(char**)taskInterface + 8))(taskInterface, (void*)((unsigned long long*)self)[5]);
        RefCountImpl_Release(taskInterface);
    }

    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d3e230_xFFFFFFFFFFFFFFFCull*)(fileName & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(fileName & 0xFFFFFFFFFFFFFFFCull));

    return (unsigned long long*)self;
}
