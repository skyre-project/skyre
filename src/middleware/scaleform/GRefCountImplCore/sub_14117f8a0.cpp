// name: GFxDrawTextManager::GFxDrawTextManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776, 5 matched callees agree; declared GFxDrawTextManager::GFxDrawTextManager(GFxLoader *,GMemoryHeap *))
// sub_14117f8a0: GFxDrawTextManager constructor
#include "types/GFxDrawTextManager.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_14117f8a0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117f8a0_bagPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117f8a0_bagPtr {
    unsigned char _pad_0[0x10];
    unsigned char stateInterface[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117f8a0_bagPtr) == 0x18, "Struct_14117f8a0_bagPtr layout");
}

namespace {
// Struct_14117f8a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117f8a0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14117f8a0_a1) == 0x18, "Struct_14117f8a0_a1 layout");
}

namespace {
// Struct_14117f8a0_stateBag_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117f8a0_stateBag_2 {
    unsigned char _pad_0[0x38];
    unsigned char lock[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117f8a0_stateBag_2) == 0x40, "Struct_14117f8a0_stateBag_2 layout");
}

namespace {
// Struct_14117f8a0_fontCacheMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117f8a0_fontCacheMgr {
    unsigned char _pad_0[0x10];
    char* weakLib;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117f8a0_fontCacheMgr) == 0x18, "Struct_14117f8a0_fontCacheMgr layout");
}

namespace {
// Struct_14117f8a0_obj20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117f8a0_obj20 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    char* bagSub;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14117f8a0_obj20) == 0x40, "Struct_14117f8a0_obj20 layout");
}

namespace {
// Struct_14117f8a0_newLog: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117f8a0_newLog {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14117f8a0_newLog) == 0x20, "Struct_14117f8a0_newLog layout");
}

namespace {
// Struct_14117f8a0_stateBag: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117f8a0_stateBag {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    void* delegateState;                        // 28  src: GUESS (medium)
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_14117f8a0_stateBag) == 0x38, "Struct_14117f8a0_stateBag layout");
}

namespace {
struct RefObj;

struct HeapDesc {
    uint32_t flags;
    uint32_t pad;
    uint64_t minAlign;
    uint64_t granularity;
    uint64_t reserve;
    uint64_t threshold;
    uint64_t limit;
    uint64_t heapId;
    uint64_t arena;
};
}  // namespace

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2aa70[];
extern "C" char vtbl_141a2aa78[];
extern "C" char vtbl_141a2aaa0[];
extern "C" char vtbl_141a2ac20[];
extern "C" char vtbl_141a2ac28[];
extern "C" char vtbl_141a9aa50[];
extern "C" char vtbl_141a9aa68[];
extern "C" char vtbl_141a9ca20[];
extern "C" char vtbl_141a9ca28[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GFxResourceWeakLib_ctor(void* self, void* ownerLib);  // 140d06ac0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxStateBagImpl_SetState(void* self, int type, void* state);  // 140d52740
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void* GFxTextAllocator_ctor(void* self, void* pheap, bool flags);  // 140d8dbe0
extern "C" unsigned long long GFxLoader_GetPStrongResourceLib(char* a);  // 140df2e30
extern "C" void* GRefCountImplCore_derived_ctor2(void* self, void* contextArg, void* parentArg);  // 140df9dd0
extern "C" void* GFxFontCacheManager_ctor_6d8d0(char* self, char enableDynamicCache, void* debugHeap);  // 140e6d8d0
extern "C" void* sub_1411805c0(void* a1);

extern "C" GFxDrawTextManager* sub_14117f8a0(GFxDrawTextManager* textManager /* src: GUESS (low) */, char* stateSource /* src: GUESS (low) */, void* externalHeap /* src: GUESS (low) */) {
    (*(void**)textManager) = vtbl_1418ef390;
    textManager->RefCount = 1;
    (*(void**)textManager) = vtbl_141a9ca20;
    (((Struct_14117f8a0_a1*)textManager)->unk10) = vtbl_141a9ca28;

    void* heap = externalHeap;
    bool ownsHeap;
    if (externalHeap) {
        ownsHeap = false;
    } else {
        HeapDesc desc;
        desc.flags = 0;
        desc.minAlign = 0x10;
        ownsHeap = true;
        desc.granularity = 0x4000;
        desc.reserve = 0x4000;
        desc.threshold = ~0ull;
        desc.limit = 0;
        desc.heapId = 0;
        desc.arena = 0;
        GMemoryHeap* globalHeap = GMemory_pGlobalHeap;
        heap = globalHeap->vtbl->CreateHeap(globalHeap, "DrawText Manager", &desc);
    }
    *(void**)&textManager->pHeap = heap;
    textManager->HeapOwned = ownsHeap;

    GMemoryHeap* pHeap = textManager->pHeap;
    void* mem1 = pHeap->vtbl->Alloc_A(pHeap, 0x378, nullptr);
    Struct_14117f8a0* impl = (Struct_14117f8a0*)(mem1 ? (char*)sub_1411805c0(mem1) : nullptr);
    textManager->pImpl = impl;

    void** pField8 = (void**)impl->movieDefinition;
    if (pField8)
        GFxResource_Release_07fb0(pField8);
    impl->movieDefinition = nullptr;

    GMemoryHeap* gHeap1 = GMemory_pGlobalHeap;
    Struct_14117f8a0_stateBag* stateBag = (Struct_14117f8a0_stateBag*)gHeap1->vtbl->Alloc_A(gHeap1, 0x60, nullptr);
    if (stateBag) {
        stateBag->vtbl = vtbl_1418ef390;
        stateBag->refCount = 1;
        stateBag->vtbl = vtbl_141a2aa70;
        stateBag->unk10 = vtbl_141a2aa78;
        stateBag->unk20 = vtbl_141a2aaa0;
        stateBag->delegateState = nullptr;
        stateBag->unk30 = nullptr;
        GLock_ctor(((Struct_14117f8a0_stateBag_2*)stateBag)->lock, 0);
        RefObj* old28 = (RefObj*)stateBag->delegateState;
        if (old28)
            RefCountImpl_Release(old28);
        stateBag->delegateState = nullptr;
    } else {
        stateBag = nullptr;
    }

    void** impl2 = (void**)textManager->pImpl;
    if ((*impl2))
        RefCountImpl_Release((RefObj*)*impl2);
    *impl2 = stateBag;

    RefObj* logCheck = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 4);
    RefObj* logObj;
    if (logCheck) {
        RefCountImpl_Release(logCheck);
        logObj = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 4);
    } else {
        GMemoryHeap* gHeap2 = GMemory_pGlobalHeap;
        Struct_14117f8a0_newLog* newLog = (Struct_14117f8a0_newLog*)gHeap2->vtbl->Alloc_A(gHeap2, 0x20, nullptr);
        if (newLog) {
            newLog->vtbl = vtbl_1418ef390;
            newLog->refCount = 1;
            newLog->stateType = 4;
            newLog->vtbl = vtbl_141a9aa50;
            newLog->unk18 = vtbl_141a9aa68;
            logObj = (RefObj*)newLog;
        } else {
            logObj = nullptr;
        }
    }

    char* sb0 = *(char**)textManager->pImpl + 0x10;
    (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb0 + 0x10))(sb0, 4, logObj);
    if (logObj)
        RefCountImpl_Release(logObj);

    char* sb1 = *(char**)textManager->pImpl + 0x10;
    (*(void (**)(char*, uint32_t, void*))(*(char**)sb1 + 0x10))(sb1, 0x11, nullptr);

    GMemoryHeap* pHeap2 = textManager->pHeap;
    void* mem2 = pHeap2->vtbl->Alloc_A(pHeap2, 0x88, nullptr);
    void* obj10 = mem2 ? GFxTextAllocator_ctor(mem2, textManager->pHeap, false) : nullptr;

    Struct_14117f8a0* impl3 = (Struct_14117f8a0*)textManager->pImpl;
    if (impl3->textAllocator)
        GRefCountNTSImpl_Release(impl3->textAllocator);
    impl3->textAllocator = obj10;

    GMemoryHeap* gHeap3 = GMemory_pGlobalHeap;
    Struct_14117f8a0_obj20* obj20 = (Struct_14117f8a0_obj20*)gHeap3->vtbl->Alloc_A(gHeap3, 0x40, nullptr);
    if (obj20) {
        Struct_14117f8a0_bagPtr* bagPtr = (Struct_14117f8a0_bagPtr*)*(char**)textManager->pImpl;
        obj20->vtbl = vtbl_1418ef390;
        obj20->refCount = 1;
        obj20->vtbl = vtbl_141a2ac20;
        obj20->unk10 = vtbl_141a2ac28;
        char* bagSub = bagPtr ? (char*)&bagPtr->stateInterface : nullptr;
        obj20->unk18 = nullptr;
        obj20->unk20 = nullptr;
        obj20->unk28 = nullptr;
        obj20->unk30 = nullptr;
        obj20->bagSub = bagSub;
    } else {
        obj20 = nullptr;
    }

    Struct_14117f8a0* impl4 = (Struct_14117f8a0*)textManager->pImpl;
    if (impl4->fontManagerStates)
        GRefCountNTSImpl_Release(impl4->fontManagerStates);
    impl4->fontManagerStates = obj20;

    RefObj* st12Check = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x12);
    RefObj* st12;
    if (st12Check) {
        RefCountImpl_Release(st12Check);
        st12 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x12);
    } else {
        GMemoryHeap* gHeap4 = GMemory_pGlobalHeap;
        char* mem12 = (char*)gHeap4->vtbl->Alloc_A(gHeap4, 0x60, nullptr);
        st12 = mem12 ? (RefObj*)GFxFontCacheManager_ctor_6d8d0(mem12, 1, nullptr) : nullptr;
    }

    char* sb2 = *(char**)textManager->pImpl + 0x10;
    (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb2 + 0x10))(sb2, 0x12, st12);
    if (st12)
        RefCountImpl_Release(st12);

    RefObj* c1 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 1);
    if (c1) {
        RefCountImpl_Release(c1);
        RefObj* s1 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 1);
        char* sb = *(char**)textManager->pImpl + 0x10;
        (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb + 0x10))(sb, 1, s1);
        if (s1)
            RefCountImpl_Release(s1);
    }

    RefObj* c13 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x13);
    if (c13) {
        RefCountImpl_Release(c13);
        RefObj* s13 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x13);
        char* sb = *(char**)textManager->pImpl + 0x10;
        (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb + 0x10))(sb, 0x13, s13);
        if (s13)
            RefCountImpl_Release(s13);
    }

    RefObj* c15 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x15);
    if (c15) {
        RefCountImpl_Release(c15);
        RefObj* s15 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x15);
        char* sb = *(char**)textManager->pImpl + 0x10;
        (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb + 0x10))(sb, 0x15, s15);
        if (s15)
            RefCountImpl_Release(s15);
    }

    RefObj* c14 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x14);
    if (c14) {
        RefCountImpl_Release(c14);
        RefObj* s14 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x14);
        char* sb = *(char**)textManager->pImpl + 0x10;
        (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb + 0x10))(sb, 0x14, s14);
        if (s14)
            RefCountImpl_Release(s14);
    }

    RefObj* cC = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0xC);
    if (cC) {
        RefCountImpl_Release(cC);
        RefObj* sC = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0xC);
        char* sb = *(char**)textManager->pImpl + 0x10;
        (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb + 0x10))(sb, 0xC, sC);
        if (sC)
            RefCountImpl_Release(sC);
    }

    RefObj* c5 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 5);
    if (c5) {
        RefCountImpl_Release(c5);
        RefObj* s5 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 5);
        char* sb = *(char**)textManager->pImpl + 0x10;
        (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb + 0x10))(sb, 5, s5);
        if (s5)
            RefCountImpl_Release(s5);
    }

    RefObj* c1D = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x1D);
    if (c1D) {
        RefCountImpl_Release(c1D);
        RefObj* s1D = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x1D);
        char* sb = *(char**)textManager->pImpl + 0x10;
        (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb + 0x10))(sb, 0x1D, s1D);
        if (s1D)
            RefCountImpl_Release(s1D);
    }

    Struct_14117f8a0_fontCacheMgr* fontCacheMgr = (Struct_14117f8a0_fontCacheMgr*)GFxLoader_GetPStrongResourceLib(stateSource);
    char* obj28;
    Struct_14117f8a0* impl5;
    if (fontCacheMgr) {
        RefCountImpl_AddRef((char*)fontCacheMgr);
        obj28 = fontCacheMgr->weakLib;
        impl5 = (Struct_14117f8a0*)textManager->pImpl;
        if (obj28)
            RefCountImpl_AddRef(obj28);
    } else {
        GMemoryHeap* gHeap5 = GMemory_pGlobalHeap;
        void* mem50 = gHeap5->vtbl->Alloc_A(gHeap5, 0x50, nullptr);
        obj28 = mem50 ? (char*)GFxResourceWeakLib_ctor(mem50, nullptr) : nullptr;
        impl5 = (Struct_14117f8a0*)textManager->pImpl;
    }

    if (impl5->weakLibrary)
        RefCountImpl_Release((RefObj*)impl5->weakLibrary);
    impl5->weakLibrary = obj28;

    GMemoryHeap* pHeap3 = textManager->pHeap;
    void* mem58 = pHeap3->vtbl->Alloc_A(pHeap3, 0x58, nullptr);
    void* obj18 = nullptr;
    if (mem58) {
        Struct_14117f8a0* curImpl = (Struct_14117f8a0*)textManager->pImpl;
        obj18 = GRefCountImplCore_derived_ctor2(mem58, curImpl->weakLibrary, curImpl->fontManagerStates);
    }

    Struct_14117f8a0* impl6 = (Struct_14117f8a0*)textManager->pImpl;
    if (impl6->fontManager)
        GRefCountNTSImpl_Release(impl6->fontManager);
    impl6->fontManager = (GFxFontManager*)obj18;

    RefObj* s10 = (*(RefObj * (**)(char*, uint32_t))(*(char**)stateSource + 0x18))(stateSource, 0x10);
    char* sb3 = *(char**)textManager->pImpl + 0x10;
    (*(void (**)(char*, uint32_t, RefObj*))(*(char**)sb3 + 0x10))(sb3, 0x10, s10);
    if (s10)
        RefCountImpl_Release(s10);

    if (fontCacheMgr)
        RefCountImpl_Release((RefObj*)fontCacheMgr);

    return textManager;
}
