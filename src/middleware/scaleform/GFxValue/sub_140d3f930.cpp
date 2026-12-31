// name: GFxMovieRoot::~GFxMovieRoot  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.258, 8 matched callees agree; declared GFxMovieRoot::~GFxMovieRoot(void))
// sub_140d3f930 -- GFxMovieRoot destructor (non-deleting): releases every member, resets the vtables and
// tail-calls the base-class reset sub_140cf3100. Every free goes through the Scaleform GMemory heap
// (DAT_143275ae0) vfunc +0x60 with the block pointer in rdx.
#include "types/GString__DataDesc.h"
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot__ReturnValueHolder.h"
#include "types/GFxLoadQueueEntry.h"
#include "types/GFxMovieRoot.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/GVClass_141a28d10.h"

namespace {
// Struct_140d3f930_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3f930_t_h {
    unsigned char _pad_0[0x20];
    unsigned char chainHeads[0x8];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140d3f930_t_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3f930_t_el_b {
    char* firstVariable;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140d3f930_140d3f930: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3f930_140d3f930 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_140d3f930_t_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3f930_t_el {
    unsigned char _pad_0[0x10];
    unsigned char chainIndex[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d3f930_t_el) == 0x18, "Struct_140d3f930_t_el layout");
}

namespace {
// Struct_140d3f930_unk24A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3f930_unk24A0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_unk24A0) == 0x500, "Struct_140d3f930_unk24A0 layout");
}

namespace {
// Struct_140d3f930_rcobj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3f930_rcobj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_rcobj) == 0x14, "Struct_140d3f930_rcobj layout");
}

namespace {
// Struct_140d3f930_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3f930_unk20 {
    unsigned char _pad_0[0xC8];
    unsigned char unkC8;  // C8
};
static_assert(sizeof(Struct_140d3f930_unk20) == 0xC9, "Struct_140d3f930_unk20 layout");
}

namespace {
// Struct_140d3f930_j: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3f930_j {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x48];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x28];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3f930_j) == 0xA8, "Struct_140d3f930_j layout");
}

namespace {
// Struct_140d3f930_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3f930_unk28 {
    unsigned char _pad_0[0x18];
    void* refCountCollector;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_unk28) == 0x20, "Struct_140d3f930_unk28 layout");
}

namespace {
// Struct_140d3f930_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f930_t {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_t) == 0x10, "Struct_140d3f930_t layout");
}

namespace {
// Struct_140d3f930_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f930_chain {
    unsigned char _pad_0[0xC0];
    char* next;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3f930_chain) == 0xC8, "Struct_140d3f930_chain layout");
}

namespace {
// Struct_140d3f930_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f930_cur {
    Struct_140d3f930_rcobj* rcobj;      // 00  src: GUESS (low)
    unsigned char variableValue[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* next;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_cur) == 0x30, "Struct_140d3f930_cur layout");
}

namespace {
// Struct_140d3f930_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f930_k {
    char* vtbl;                        // 00  src: GUESS (medium)
    char* pLoadQueueMTHead;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_k) == 0x10, "Struct_140d3f930_k layout");
}

namespace {
// Struct_140d3f930_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f930_link {
    unsigned char _pad_0[0x8];
    Struct_140d3f930_link* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    Struct_140d3f930_unk20* loadState;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3f930_link) == 0x28, "Struct_140d3f930_link layout");
}

namespace {
// Struct_140d3f930_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f930_q {
    unsigned char _pad_0[0x8];
    Struct_140d3f930_q* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_q) == 0x10, "Struct_140d3f930_q layout");
}

namespace {
// Struct_140d3f930_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f930_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long mask;           // 08  src: GUESS (low)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_tbl) == 0x18, "Struct_140d3f930_tbl layout");
}

namespace {
// Struct_140d3f930_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3f930_arr {
    void* items;                        // 00  src: GUESS (medium)
    unsigned long long itemCount;           // 08  src: GUESS (medium)
    unsigned long long itemCapacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f930_arr) == 0x18, "Struct_140d3f930_arr layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_141a2ade8[];
extern "C" char vtbl_141a2b030[];
extern "C" char DAT_141a2a6e0[];
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* h);

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GArrayDataBase_GPtr_GFxSprite_Reserve(void* arr, void* a2, unsigned long long n);  // 140d504c0
extern "C" void GASStringManager_SetLeakReportLog(char* self, void* p, const char* s);  // 140d0ab00
extern "C" long long GFxMovieRoot_ShutdownTimers(GFxMovieRoot* self);  // 140d537c0
extern "C" GFxMovieRoot* GFxSprite_ClearDisplayList(char* sprite);  // 140d5d6a0
extern "C" void sub_140d5f4b0(char* a);
extern "C" void GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(char* self, unsigned long long n);  // 140d50df0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" long long GHashSetBase_Clear_45370(long long* a1);  // 140d45370
extern "C" long long GArrayDataCC_dtor(void** self);  // 140d1c780
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" long long GHashSetBase_dtor_3f290(long long* self);  // 140d3f290
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GASGlobalContext_PreClean(char* globalCtx, char rebuild);  // 140d2c950
extern "C" void GFxMovieRoot_ActionQueueType_AddToFreeList(char* self, char* a2);  // 140d42df0
extern "C" char GASRefCountCollector_ForceCollect(void* self);  // 140d256a0
extern "C" long long GFxMovieRoot_dtor_3f540(char* self);  // 140d3f540
extern "C" void* GHashSetBase_Clear_3f200(void** table);  // 140d3f200
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GFxMovieRoot_dtor_3f110(long long* self);  // 140d3f110
extern "C" void* GFxMovieRoot_ActionQueueIterator_getNext(void* it);  // 140d55490

namespace {
struct Iter {  // same layout as the on-stack iterator retail builds at rsp+0x20
    int gen;
    int pad;
    char* tbl;
    char* prev;
    int idx;
};

inline void HFree(void* p) {
    void* h = GMemory_pGlobalHeap;
    ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, p);
}

// Releases the elements of a pointer array back to front (sub_140cf3270).
inline void ReleaseElems(void** data, unsigned long long n) {
    void** p = data + (n - 1);
    if (n) {
        do {
            if (*p) GRefCountNTSImpl_Release(*p);
            --p;
            --n;
        } while (n);
    }
}

// Intrusive-refcounted block: --*(int*)p <= 0 -> dtor + free.
inline void ReleaseRc(char* p) {
    if (p) {
        --*(int*)p;
        if (*(int*)p <= 0) {
            GFxCharacterHandle_dtor(p);
            HFree(p);
        }
    }
}

// Plain u32 counter block: --count == 0 -> free.
inline void ReleaseCount(char* p) {
    if (p) {
        int old = (*(int*)p)--;
        if (old == 1) HFree(p);
    }
}
}  // namespace

extern "C" void sub_140d3f930(GFxMovieRoot* self /* src: GUESS (medium) */) {
    *(void**)self = vtbl_141a2ade8;
    Struct_140d3f930_arr* arr = (Struct_140d3f930_arr*)&self->SpritesWithHitArea;
    self->unk10 = vtbl_141a2b030;

    unsigned long long n = arr->itemCount;
    if (n) {
        void** p = (void**)arr->items + (n - 1);
        do {
            if (*p) GRefCountNTSImpl_Release(*p);
            --p;
            --n;
        } while (n);
        if ((arr->itemCapacity & ~1ULL) != 0) {
            void* d = arr->items;
            if (d) {
                HFree(d);
                arr->items = 0;
            }
            arr->itemCapacity = 0;
        }
    } else if (arr->itemCapacity == 0) {
        GArrayDataBase_GPtr_GFxSprite_Reserve(arr, arr, 0);
    }
    arr->itemCount = 0;

    char* iface = (char*)&self->unk10;
    char* r6 = (*(char* (**)(char*, int))(*(char**)iface + 0x18))(iface, 0x1b);
    if (r6) {
        if ((*(char (**)(char*, char*))(*(char**)r6 + 0x90))(r6, (char*)self))
            (*(void (**)(char*))(*(char**)r6 + 0xa0))(r6);
    }
    HFree(self->pIMECandidateListStyle);

    if (self->pFontManagerStates) GRefCountNTSImpl_Release(self->pFontManagerStates);
    self->pFontManagerStates = nullptr;

    if (self->pLevel0Movie) {
        GFxSprite* obj = self->pLevel0Movie;
        char* h = ((Struct_140d3f930_unk24A0*)(*(void**)&self->pGlobalContext))->stringManager;
        char* nameObj = (char*)(*(void**)&self->pLevel0Def);
        const char* name = (*(const char* (**)(char*))(*(char**)nameObj + 0x60))(nameObj);
        void* v = ((void* (*)(char*))obj->vtbl->vf2A)((char*)obj);
        GASStringManager_SetLeakReportLog(h, v, name);
    }
    GFxMovieRoot_ShutdownTimers(self);

    unsigned long long cnt = self->MovieLevels_Size;
    if (cnt) {
        unsigned long long off = cnt << 4;
        do {
            GFxSprite_ClearDisplayList(*(char**)(off + (char*)self->MovieLevels - 8));
            off -= 0x10;
            --cnt;
        } while (cnt);
        cnt = self->MovieLevels_Size;
        if (cnt) {
            off = cnt << 4;
            do {
                sub_140d5f4b0(*(char**)(off + (char*)self->MovieLevels - 8));
                off -= 0x10;
                --cnt;
            } while (cnt);
        }
    }
    GArrayDataBase_GFxMovieRoot_LevelInfo_Resize((char*)&self->MovieLevels, 0);

    // Hash table at +0x2508: buckets of 0x18 bytes from table+0x10, empty marker -2, chain head at +0x20.
    Struct_140d3f930_tbl* tbl = (Struct_140d3f930_tbl*)self->StickyVariables;
    unsigned long long idx = 0;
    char** it;
    if (tbl) {
        unsigned long long mask = tbl->mask;
        unsigned long long* e = (unsigned long long*)&tbl->entries;
        do {
            if (*e != 0xfffffffffffffffeULL) break;
            ++idx;
            e += 3;
        } while (idx <= mask);
        it = (char**)&self->StickyVariables;
    } else {
        it = 0;
    }
    while (it) {
        Struct_140d3f930_t* t = (Struct_140d3f930_t*)*it;
        if (!t || (long long)idx > t->sizeMask) break;
        char* node = ((Struct_140d3f930_t_el_b*)((Struct_140d3f930_t_h*)t)->chainHeads)[idx].firstVariable;
        if (node) {
            do {
                Struct_140d3f930_cur* cur = (Struct_140d3f930_cur*)node;
                node = cur->next;
                GASValue_dtor((char*)&cur->variableValue);
                Struct_140d3f930_rcobj* rcobj = cur->rcobj;
                int old = (rcobj->refCount)--;
                if (old == 1) GASStringNode_ReleaseNode(rcobj);
                HFree(cur);
            } while (node);
            t = (Struct_140d3f930_t*)*it;
        }
        unsigned long long m = t->sizeMask;
        if ((long long)idx <= (long long)m && ++idx <= m) {
            unsigned long long* e = (unsigned long long*)((Struct_140d3f930_t_el*)t)[idx].chainIndex;
            do {
                if (*e != 0xfffffffffffffffeULL) break;
                ++idx;
                e += 3;
            } while (idx <= m);
        }
    }
    GHashSetBase_Clear_45370((long long*)&self->StickyVariables);

    GFxMovieRoot__ReturnValueHolder* o = (GFxMovieRoot__ReturnValueHolder*)self->pRetValHolder;
    if (o) {
        if (o->CharBuffer) HFree(o->CharBuffer);
        Struct_140d3f930_rcobj* rcobj = (Struct_140d3f930_rcobj*)o->pEmptyString;
        int old = (rcobj->refCount)--;
        if (old == 1) GASStringNode_ReleaseNode(rcobj);
        GArrayDataCC_dtor((void**)&o->StringArray);
        HFree(o);
    }

    Struct_140d3f930_link* link = (Struct_140d3f930_link*)self->pLoadQueueMTHead;
    unsigned int total = 0;
    if (link) {
        do {
            ++total;
            link->loadState->unkC8 = 1;
            link = link->next;
        } while (link);
        if (total) {
            unsigned int done;
            do {
                Struct_140d3f930_q* q = (Struct_140d3f930_q*)self->pLoadQueueMTHead;
                done = 0;
                for (; q; q = q->next) {
                    if ((*(char (**)(char*))(*(char**)q + 8))((char*)q)) ++done;
                }
            } while (total > done);
        }
    }

    for (GFxLoadQueueEntry* j = (GFxLoadQueueEntry*)(*(void**)&self->pLoadQueueHead); j; j = (GFxLoadQueueEntry*)(*(void**)&self->pLoadQueueHead)) {
        *(void**)&self->pLoadQueueHead = j->pNext;
        if (j->CSSHolder_Loader) RefCountImpl_Release(j->CSSHolder_Loader);
        GASValue_dtor((char*)((Struct_140d3f930_j*)j)->unkA0);
        if (j->XMLHolder_Loader) RefCountImpl_Release(j->XMLHolder_Loader);
        GASValue_dtor((char*)((Struct_140d3f930_j*)j)->unk78);
        GASValue_dtor((char*)&j->LoadVarsHolder);
        GASValue_dtor((char*)((Struct_140d3f930_j*)j)->unk30);
        ReleaseRc((char*)j->pCharacter);
        GString__DataDesc* shared = (GString__DataDesc*)(j->URL & ~3ULL);
        if (_InterlockedExchangeAdd((volatile long*)(int*)&shared->RefCount, -1) == 1) HFree(shared);
        HFree(j);
    }

    for (Struct_140d3f930_k* k = (Struct_140d3f930_k*)self->pLoadQueueMTHead; k; k = (Struct_140d3f930_k*)self->pLoadQueueMTHead) {
        self->pLoadQueueMTHead = k->pLoadQueueMTHead;
        (*(void (**)(char*, int))(k->vtbl))((char*)k, 1);
    }

    void** pRoot = (void**)&self->pGlobalContext;
    *(long long*)&((GVClass_141a28d10*)(*pRoot))->unk518 = 0;
    char* t24d0 = (char*)self->pInvokeAliases;
    if (t24d0) {
        GHashSetBase_dtor_3f290((long long*)t24d0);
        HFree(t24d0);
    }

    Struct_140d3f930_chain* chain = (Struct_140d3f930_chain*)(*(void**)&self->pUnloadListHead);
    while (chain) {
        char* next = chain->next;
        chain->next = 0;
        GRefCountNTSImpl_Release(chain);
        chain = (Struct_140d3f930_chain*)next;
    }
    self->pUnloadListHead = nullptr;
    GASValue_DropRefs(&self->ExternalIntfRetVal_T);
    HFree(self->pPerspectiveMatrix3D);
    HFree(self->pViewMatrix3D);
    HFree(self->pObjectInterface);
    GASGlobalContext_PreClean((char*)*pRoot, 0);

    Iter iter;
    iter.gen = 0;
    iter.idx = 0;
    iter.prev = 0;
    iter.tbl = (char*)&self->ActionQueue;
    while (GFxMovieRoot_ActionQueueIterator_getNext(&iter)) {
    }
    if (iter.prev) GFxMovieRoot_ActionQueueType_AddToFreeList(iter.tbl, iter.prev);
    GASRefCountCollector_ForceCollect(((Struct_140d3f930_unk28*)(*(void**)&self->MemContext))->refCountCollector);

    if (r6) RefCountImpl_Release(r6);
    if (self->DisplayStats) RefCountImpl_Release(self->DisplayStats);
    if (self->AdvanceStats) RefCountImpl_Release(self->AdvanceStats);
    if (self->Imm32Dll_hImm32) FreeLibrary(self->Imm32Dll_hImm32);

    {
        unsigned long long left = 0x10;
        char* e = (char*)&self->pIMECandidateListStyle;
        do {
            char* first = *(char**)(e - 0x50);
            e -= 0x50;
            --left;
            ReleaseRc(first);
            ReleaseCount(*(char**)(e - 8));
            unsigned long long sz = *(unsigned long long*)(e - 0x20);
            void** data = *(void***)(e - 0x28);
            ReleaseElems(data, sz);
            HFree(*(void**)(e - 0x28));
        } while (left);
    }
    HFree(self->IntervalTimers);
    ReleaseElems((void**)self->SpritesWithHitArea, self->SpritesWithHitArea_Size);
    HFree(self->SpritesWithHitArea);
    ReleaseElems((void**)self->TopmostLevelCharacters, self->TopmostLevelCharacters_Size);
    HFree(self->TopmostLevelCharacters);
    HFree(self->PreDisplayList);
    GFxMovieRoot_dtor_3f540((char*)&self->ActionQueue);
    GHashSetBase_Clear_3f200(&self->StickyVariables);
    GASValue_dtor((char*)&self->ExternalIntfRetVal_T);
    if ((*pRoot)) GRefCountNTSImpl_Release(*pRoot);

    char** m = (char**)pRoot;
    for (int c = 4; c; --c) {
        m = (char**)((char*)m - 0x688);
        GRefCountImplCore_dtor_f3100((void**)m);
    }
    {
        char* e = (char*)&self->MouseCursorCount;
        int left = 4;
        do {
            char* x = *(char**)(e - 0x20);
            e -= 0x30;
            --left;
            ReleaseCount(x);
            ReleaseCount(((Struct_140d3f930_140d3f930*)e)->unk08);
            ReleaseCount(*(char**)e);
        } while (left);
    }
    if (self->pFontManagerStates) GRefCountNTSImpl_Release(self->pFontManagerStates);
    if (self->pRenderConfig) RefCountImpl_Release(self->pRenderConfig);
    if (self->pExtIntfHandler) RefCountImpl_Release(self->pExtIntfHandler);
    if (self->pFSCommandHandler) RefCountImpl_Release(self->pFSCommandHandler);
    if (self->pUserEventHandler) RefCountImpl_Release(self->pUserEventHandler);
    if (self->pCachedLog) RefCountImpl_Release(self->pCachedLog);
    if (self->pStateBag) RefCountImpl_Release(self->pStateBag);
    if (self->pLevel0Def) GFxResource_Release_07fb0((void**)(*(void**)&self->pLevel0Def));
    GFxMovieRoot_dtor_3f110((long long*)&self->MovieLevels);
    if (self->MemContext) RefCountImpl_Release(self->MemContext);
    self->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
