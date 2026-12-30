// name: GFxMovieDefImpl::GFxMovieDefImpl  // src: LE_MAP (??0GFxMovieDefImpl@@QAE@PAVGFxMovieDataDef@@PAVGFxMovieDefBindStates@@PAVGFxLoaderImpl@@IPAVGFxStateBagImpl@@PAVGMemoryHeap@@_NI@Z, matched by unique string "MovieDef  "")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7b4c0: GFx movie-def holder constructor.
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "types/GVClass_141a3dc40.h"
#include "types/GFxResourceBinding.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7b4c0_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7b4c0_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d7b4c0_unk40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7b4c0_unk40_b {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
};
}

namespace {
// Struct_140d7b4c0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7b4c0_unk40 {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_140d7b4c0_unk40) == 0x50, "Struct_140d7b4c0_unk40 layout");
}

namespace {
// Struct_140d7b4c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7b4c0_unk18 {
    unsigned char _pad_0[0x40];
    char* loadData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7b4c0_unk18) == 0x48, "Struct_140d7b4c0_unk18 layout");
}

namespace {
// Struct_140d7b4c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7b4c0_a2 {
    unsigned char _pad_0[0x40];
    Struct_140d7b4c0_unk40* loadData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7b4c0_a2) == 0x48, "Struct_140d7b4c0_a2 layout");
}

namespace {
// Struct_140d7b4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7b4c0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    void* unk18;                        // 18
    long long stateMemory;                    // 20  src: GUESS (low)
    void* loaderImpl;                        // 28  src: GUESS (low)
    void* resourceBase;                        // 30  src: GUESS (low)
    long long resourceObj;                    // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7b4c0_a1) == 0x40, "Struct_140d7b4c0_a1 layout");
}

namespace {
// Struct_140d7b4c0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7b4c0_v15 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* pheap;                        // 10  src: GUESS (low)
    char* movieDataDef;                        // 18  src: GUESS (low)
    char* movieDefImpl;                        // 20  src: GUESS (medium)
    unsigned int loadFlags;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned char resourceBinding[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char defImplLock[0x30];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* lockedDefImpl;                        // 78  src: GUESS (low)
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char loadLock[0x28];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long unkC0;                    // C0
    long long unkC8;                    // C8
    long long unkD0;                    // D0
    int unkD8;                          // D8
    unsigned char _pad_DC[0x4];
    long long frameUpdate;                    // E0  src: GUESS (low)
    int unkE8;                          // E8
    int unkEC;                          // EC
    unsigned char unkF0;                // F0
    unsigned char _pad_F1[0x7];
};
static_assert(sizeof(Struct_140d7b4c0_v15) == 0xF8, "Struct_140d7b4c0_v15 layout");
}

namespace {
// Struct_140d7b4c0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7b4c0_v18 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long mutex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
    long long waitCondition;                    // 38  src: GUESS (medium)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140d7b4c0_v18) == 0x48, "Struct_140d7b4c0_v18 layout");
}

namespace {
// Struct_140d7b4c0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7b4c0_v25 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    void* delegateState;                        // 28  src: GUESS (medium)
    long long unk30;                    // 30
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7b4c0_v25) == 0x40, "Struct_140d7b4c0_v25 layout");
}

namespace {
struct RefObj;

struct HeapDesc {
    unsigned flags;
    unsigned pad;
    unsigned long long minAlign, maxAlign, granularity, reserve, threshold, limit, arena;
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void* GAlloc(unsigned long long size) {
    void* h = GMemory_pGlobalHeap;
    return ((GMemoryHeap*)h)->vtbl->Alloc_A((GMemoryHeap*)h, size, 0);
}

__forceinline void GFree(void* p) {
    void* h = GMemory_pGlobalHeap;
    ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, p);
}
}

extern "C" const char* GFxGetShortFilename(void* p);  // 140e15b70
extern "C" long long* Scaleform_String_ctor(long long* self, const char* Src, const char* pdata2, const char* pdata3);  // 140cfc790
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" GFxResourceBinding* GFxResourceBinding_ctor(void* self, void* pheap);  // 140e152b0
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" GVClass_141a3dc40* GMutex_ctor(long long* self, unsigned char a, unsigned char b);  // 140e13690
extern "C" long long* GWaitCondition_ctor(long long* out);  // 140e13960
extern "C" void sub_140cf9000(char* a, unsigned long long b);
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a2de68[];
extern "C" char vtbl_141a2df50[];
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2de60[];
extern "C" char vtbl_141a2dd80[];
extern "C" char vtbl_141a2aa70[];
extern "C" char vtbl_141a2aa78[];
extern "C" char vtbl_141a2aaa0[];
extern "C" char str_141a2e218[];
extern "C" char str_141b588fc[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140d7b4c0(Struct_140d7b4c0_a1* self, Struct_140d7b4c0_a2* object /* src: GUESS (low) */, void* resourceBase /* src: GUESS (low) */, GFxLoaderImpl* loaderImpl, unsigned loadFlags /* src: GUESS (low) */, void* stateHandle /* src: GUESS (low) */, char* heapArg /* src: GUESS (low) */, char updateFlag /* src: GUESS (low) */, void* arenaArg /* src: GUESS (low) */) {
    char* pheap = heapArg;
    self->vtbl = vtbl_141a2b938;
    self->refCount = 1;
    _ReadWriteBarrier();
    self->vtbl = vtbl_141a2de68;
    self->unk18 = vtbl_141a2df50;
    self->unk10 = 0;
    self->stateMemory = 0;
    self->loaderImpl = 0;
    self->resourceBase = 0;
    self->resourceObj = 0;
    if (!pheap) {
        long long name;
        const char* nm = GFxGetShortFilename((void*)((object->loadData->unk48 & 0xFFFFFFFFFFFFFFFCull) + 0xC));
        Scaleform_String_ctor(&name, str_MovieDef, nm, str_141b588fc);
        HeapDesc d;
        d.minAlign = 0x10;
        d.flags = (loadFlags >> 16) & 0x1000;
        d.arena = (unsigned long long)arenaArg;
        d.maxAlign = 0x1000;
        d.granularity = 0x1000;
        d.reserve = ~0ull;
        d.threshold = 0;
        d.limit = 2;
        GMemoryHeap* alloc = GMemory_pGlobalHeap;
        pheap = (char*)alloc->vtbl->CreateHeap(alloc, (const char*)(((unsigned long long)name & 0xFFFFFFFFFFFFFFFCull) + 0xC), &d);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d7b4c0_xFFFFFFFFFFFFFFFCull*)(name & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
            GFree((void*)((unsigned long long)name & 0xFFFFFFFFFFFFFFFCull));
    }
    Struct_140d7b4c0_v15* resourceObj = (Struct_140d7b4c0_v15*)(*(char* (**)(void*, unsigned long long, int))(*(char**)pheap + 0x50))(pheap, 0xF8, 0);
    if (resourceObj) {
        resourceObj->vtbl = vtbl_1418ef390;
        _ReadWriteBarrier();
        resourceObj->vtbl = vtbl_141a2de60;
        resourceObj->refCount = 1;
        resourceObj->pheap = pheap;
        if (object) GFxResource_AddRef_077d0(object);
        resourceObj->movieDataDef = (char*)object;
        resourceObj->movieDefImpl = (char*)self;
        GFxResourceBinding_ctor(&resourceObj->resourceBinding, pheap);
        resourceObj->unk80 = 0;
        resourceObj->unk88 = 0;
        resourceObj->unk90 = 0;
        GLock_ctor(&resourceObj->loadLock, 0);
        resourceObj->unkC0 = 0;
        resourceObj->unkC8 = 0;
        resourceObj->unkD0 = 0;
        resourceObj->frameUpdate = 0;
        EnterCriticalSection(&resourceObj->defImplLock);
        resourceObj->lockedDefImpl = (char*)self;
        LeaveCriticalSection(&resourceObj->defImplLock);
        resourceObj->loadFlags = loadFlags;
        resourceObj->unkF0 = 0;
        resourceObj->unkE8 = 0;
        resourceObj->unkEC = 0;
        resourceObj->unkD8 = 0;
        Struct_140d7b4c0_v18* frameUpdate = (Struct_140d7b4c0_v18*)GAlloc(0x48);
        if (frameUpdate) {
            frameUpdate->vtbl = vtbl_1418ef390;
            frameUpdate->refCount = 1;
            _ReadWriteBarrier();
            frameUpdate->vtbl = vtbl_141a2dd80;
            GMutex_ctor(&frameUpdate->mutex, 1, 0);
            GWaitCondition_ctor(&frameUpdate->waitCondition);
            frameUpdate->unk40 = 0;
        }
        RefObj* old = (RefObj*)resourceObj->frameUpdate;
        if (old) RefCountImpl_Release(old);
        *(char**)&resourceObj->frameUpdate = (char*)frameUpdate;
        if (updateFlag) {
            char* unk18 = resourceObj->movieDataDef;
            resourceObj->unkE8 = (*(long long (**)(void*))(*(char**)unk18 + 0x70))(unk18);
            resourceObj->unkEC = ((Struct_140d7b4c0_unk40_b*)(((Struct_140d7b4c0_unk18*)resourceObj->movieDataDef)->loadData))->unk50;
        }
    } else {
        resourceObj = 0;
    }
    RefObj* o38 = (RefObj*)self->resourceObj;
    if (o38) RefCountImpl_Release(o38);
    bool noHeap = heapArg == 0;
    *(char**)&self->resourceObj = (char*)resourceObj;
    if (noHeap) sub_140cf9000(pheap, (unsigned long long)resourceObj);
    if (loaderImpl) RefCountImpl_AddRef((char*)loaderImpl);
    RefObj* o28 = (RefObj*)self->loaderImpl;
    if (o28) RefCountImpl_Release(o28);
    self->loaderImpl = loaderImpl;
    if (resourceBase) RefCountImpl_AddRef((char*)resourceBase);
    RefObj* o30 = (RefObj*)self->resourceBase;
    if (o30) RefCountImpl_Release(o30);
    self->resourceBase = resourceBase;
    Struct_140d7b4c0_v25* stateMemory = (Struct_140d7b4c0_v25*)GAlloc(0x60);
    if (stateMemory) {
        stateMemory->vtbl = vtbl_1418ef390;
        stateMemory->refCount = 1;
        _ReadWriteBarrier();
        stateMemory->vtbl = vtbl_141a2aa70;
        stateMemory->unk10 = vtbl_141a2aa78;
        stateMemory->unk20 = vtbl_141a2aaa0;
        stateMemory->delegateState = 0;
        stateMemory->unk30 = 0;
        GLock_ctor(&stateMemory->lock, 0);
        void* unk28 = stateHandle;
        if (stateHandle) RefCountImpl_AddRef((char*)stateHandle);
        RefObj* o = (RefObj*)stateMemory->delegateState;
        if (o) RefCountImpl_Release(o);
        stateMemory->delegateState = unk28;
    }
    RefObj* o20 = (RefObj*)self->stateMemory;
    if (o20) RefCountImpl_Release(o20);
    *(char**)&self->stateMemory = (char*)stateMemory;
    return (char*)self;
}
