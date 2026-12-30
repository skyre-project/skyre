// name: GFxDrawTextManager::GFxDrawTextManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.794, 6 matched callees agree; declared GFxDrawTextManager::GFxDrawTextManager(GFxMovieDef *,GMemoryHeap *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14117ff60: GFxDrawTextManager constructor (a1 = this, a2 = movie-def/loader context or 0, a3 = heap or 0).
// Creates the "DrawText Manager" heap when none is given, the 0x378-byte data block and the helper objects
// (loader state, font provider, font library, log) it hands out through its state holder.
#include "types/GMemoryHeap.h"
#include "types/GFxFontManager.h"
#include "types/GFxDrawTextManager.h"
#include "types/Struct_14117f8a0.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117ff60_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117ff60_v28 {
    unsigned char _pad_0[0x10];
    unsigned char stateInterface[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ff60_v28) == 0x18, "Struct_14117ff60_v28 layout");
}

namespace {
// Struct_14117ff60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117ff60_unk00 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117ff60_unk00) == 0x70, "Struct_14117ff60_unk00 layout");
}

namespace {
// Struct_14117ff60_pImpl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117ff60_pImpl {
    unsigned char _pad_0[0x8];
    void* movieDef;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* fontManagerStates;                        // 20  src: GUESS (medium)
    void* weakLib;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ff60_pImpl) == 0x30, "Struct_14117ff60_pImpl layout");
}

namespace {
// Struct_14117ff60_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117ff60_v16 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    long long delegateState;                    // 28  src: GUESS (medium)
    long long unk30;                    // 30
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ff60_v16) == 0x40, "Struct_14117ff60_v16 layout");
}

namespace {
// Struct_14117ff60_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117ff60_v27 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    char* ownerSlotPtr;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14117ff60_v27) == 0x40, "Struct_14117ff60_v27 layout");
}

namespace {
// Struct_14117ff60_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117ff60_v36 {
    unsigned char _pad_0[0x30];
    void* weakLib;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ff60_v36) == 0x38, "Struct_14117ff60_v36 layout");
}

namespace {
// Struct_14117ff60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxResource at the same offsets
struct Struct_14117ff60_a2 {
    Struct_14117ff60_unk00* __vftable;  // 00
    unsigned char _pad_8[0x10];
    unsigned char stateInterface[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* stateBag;                        // 20  src: GUESS (medium)
    Struct_14117ff60_v36* libOwner;        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14117ff60_a2) == 0x30, "Struct_14117ff60_a2 layout");
}

namespace {
// Struct_14117ff60_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117ff60_v20 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14117ff60_v20) == 0x20, "Struct_14117ff60_v20 layout");
}

extern "C" void* sub_1411805c0(void* p);
extern "C" void* GFxStateBagImpl_ctor(void* p, void* a);  // 1411806d0
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* p);  // 140d07fb0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GLock_ctor(void* cs, int a);  // 140d6eb10
extern "C" void* GFxTextAllocator_ctor(void* p, void* heap, int a);  // 140d8dbe0
extern "C" void* GFxFontManager_ctor(void* p, void* a, void* b);  // 140df9d30
extern "C" void* GFxFontCacheManager_ctor_6d8d0(void* p, int a, int b);  // 140e6d8d0
extern "C" void* GFxResourceWeakLib_ctor(void* self, void* ownerLib);  // 140d06ac0
extern "C" void* GRefCountImplCore_derived_ctor2(void* p, void* a, void* b);  // 140df9dd0
extern "C" void* GFxMeshCacheManager_ctor(void* p, int a);  // 140df1160

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a9ca20[];
extern "C" char vtbl_141a9ca28[];
extern "C" char vtbl_141a2aa70[];
extern "C" char vtbl_141a2aa78[];
extern "C" char vtbl_141a2aaa0[];
extern "C" char vtbl_141a9aa50[];
extern "C" char vtbl_141a9aa68[];
extern "C" char vtbl_141a2ac20[];
extern "C" char vtbl_141a2ac28[];

namespace {
typedef void (*SetStateFn)(void*, long long, void*);
static __forceinline void* HeapAlloc_(char* heap, unsigned long long n) {
    return (*(void* (**)(void*, unsigned long long, int))(*(char**)heap + 0x50))(heap, n, 0);
}
static __forceinline void SetState(char* holder, long long idx, void* obj) {
    char* t = holder + 0x10;
    (*(SetStateFn*)(*(char**)t + 0x10))(t, idx, obj);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GFxDrawTextManager* sub_14117ff60(GFxDrawTextManager* self, Struct_14117ff60_a2* object /* src: GUESS (low) */, char* pheap) {
    (*(void**)self) = vtbl_1418ef390;
    char* meshCacheManager = 0;
    self->RefCount = 1;
    char* curPheap = pheap;
    (*(void**)self) = vtbl_141a9ca20;
    (self->__vftable_10) = vtbl_141a9ca28;
    char heapOwned;
    if (pheap) {
        heapOwned = 0;
    } else {
        long long desc[8];
        *(int*)&desc[0] = 0;
        desc[1] = 0x10;
        heapOwned = 1;
        desc[2] = 0x4000;
        void* alloc = GMemory_pGlobalHeap;
        desc[3] = 0x4000;
        desc[4] = -1LL;
        desc[5] = 0;
        desc[6] = 0;
        desc[7] = 0;
        curPheap = (char*)((GMemoryHeap*)alloc)->vtbl->CreateHeap((GMemoryHeap*)alloc, "DrawText Manager", desc);
    }
    *(void**)&self->pHeap = curPheap;
    self->HeapOwned = heapOwned;
    void* m = HeapAlloc_((char*)self->pHeap, 0x378);
    Struct_14117f8a0* managerImpl = (Struct_14117f8a0*)(m ? (char*)sub_1411805c0(m) : 0);
    self->pImpl = managerImpl;
    if (object) GFxResource_AddRef_077d0(object);
    void* unk08 = managerImpl->movieDefinition;
    if (unk08) GFxResource_Release_07fb0(unk08);
    managerImpl->movieDefinition = object;
    if (object) {
        (*(void (**)(void*, int))(object->__vftable)->unk68)(object, 0);
        void* stateBagMem = GAlloc(0x60);
        void* delegateStateBag = stateBagMem ? GFxStateBagImpl_ctor(stateBagMem, object->stateBag) : 0;
        void** impl = (void**)self->pImpl;
        if (*impl) RefCountImpl_Release(*impl);
        *impl = delegateStateBag;
    } else {
        Struct_14117ff60_v16* newStateBag = (Struct_14117ff60_v16*)GAlloc(0x60);
        if (newStateBag) {
            newStateBag->vtbl = vtbl_1418ef390;
            newStateBag->refCount = 1;
            newStateBag->vtbl = vtbl_141a2aa70;
            newStateBag->unk10 = vtbl_141a2aa78;
            newStateBag->unk20 = vtbl_141a2aaa0;
            newStateBag->delegateState = 0;
            newStateBag->unk30 = 0;
            GLock_ctor(&newStateBag->lock, 0);
            void* unk28 = (void*)newStateBag->delegateState;
            if (unk28) RefCountImpl_Release(unk28);
            newStateBag->delegateState = 0;
        }
        void** impl = (void**)self->pImpl;
        if (*impl) RefCountImpl_Release(*impl);
        *impl = newStateBag;
        Struct_14117ff60_v20* parseControl = (Struct_14117ff60_v20*)GAlloc(0x20);
        if (parseControl) {
            parseControl->vtbl = vtbl_1418ef390;
            parseControl->refCount = 1;
            parseControl->stateType = 4;
            parseControl->vtbl = vtbl_141a9aa50;
            parseControl->unk18 = vtbl_141a9aa68;
        }
        SetState(*(char**)self->pImpl, 4, parseControl);
        if (parseControl) RefCountImpl_Release(parseControl);
    }
    char* implState = *(char**)self->pImpl;
    if (implState) {
        // state 0x11 is CLEARED: retail passes r8 = 0 (xor r8d,r8d; lea edx,[r8+0x11]) -- the 2-arg form left
        // r8 as garbage and the state holder stored/AddRef'd it as an object pointer
        SetState(implState, 0x11, 0);
        void* allocatorMem = HeapAlloc_((char*)self->pHeap, 0x88);
        void* ownAllocator = allocatorMem ? GFxTextAllocator_ctor(allocatorMem, self->pHeap, 0) : 0;
        Struct_14117f8a0* impl = (Struct_14117f8a0*)self->pImpl;
        void* unk10 = impl->textAllocator;
        if (unk10) GRefCountNTSImpl_Release(unk10);
        impl->textAllocator = ownAllocator;
        Struct_14117ff60_v27* newFontManager = (Struct_14117ff60_v27*)GAlloc(0x40);
        if (newFontManager) {
            Struct_14117ff60_v28* stateBagOwner = (Struct_14117ff60_v28*)*(char**)self->pImpl;
            newFontManager->vtbl = vtbl_1418ef390;
            newFontManager->refCount = 1;
            newFontManager->vtbl = vtbl_141a2ac20;
            newFontManager->unk10 = vtbl_141a2ac28;
            char* ownerSlotPtr = (char*)&stateBagOwner->stateInterface;
            newFontManager->unk18 = 0;
            if (!stateBagOwner) ownerSlotPtr = 0;
            newFontManager->unk20 = 0;
            newFontManager->unk28 = 0;
            newFontManager->unk30 = 0;
            newFontManager->ownerSlotPtr = ownerSlotPtr;
        }
        Struct_14117f8a0* reloadedImpl = (Struct_14117f8a0*)self->pImpl;
        void* unk20 = reloadedImpl->fontManagerStates;
        if (unk20) GRefCountNTSImpl_Release(unk20);
        reloadedImpl->fontManagerStates = newFontManager;
        if (((Struct_14117ff60_pImpl*)self->pImpl)->movieDef) {
            void* fontMgrMem = HeapAlloc_((char*)self->pHeap, 0x58);
            void* fontManagerRef = fontMgrMem ? GFxFontManager_ctor(fontMgrMem, object, ((Struct_14117ff60_pImpl*)self->pImpl)->fontManagerStates) : 0;
            Struct_14117f8a0* reloadedManager = (Struct_14117f8a0*)self->pImpl;
            GFxFontManager* fontManager = reloadedManager->fontManager;
            if (fontManager) GRefCountNTSImpl_Release(fontManager);
            reloadedManager->fontManager = (GFxFontManager*)fontManagerRef;
            Struct_14117ff60_v36* unk28 = object->libOwner;
            Struct_14117f8a0* resourceOwner = (Struct_14117f8a0*)self->pImpl;
            void* unk30 = unk28->weakLib;
            if (unk30) RefCountImpl_AddRef(unk28->weakLib);
            void* glyphManager = resourceOwner->weakLibrary;
            if (glyphManager) RefCountImpl_Release(glyphManager);
            char* oldGlyphManager = (char*)&object->stateInterface;
            resourceOwner->weakLibrary = unk30;
            static const int kSlots[4] = {1, 0xC, 5, 0x1D};
            for (int k = 0; k < 4; ++k) {
                long long idx = kSlots[k];
                void* r = (*(void* (**)(void*, long long))(*(char**)oldGlyphManager + 0x18))(oldGlyphManager, idx);
                if (r) {
                    RefCountImpl_Release(r);
                    void* r2 = (*(void* (**)(void*, long long))(*(char**)oldGlyphManager + 0x18))(oldGlyphManager, idx);
                    SetState(*(char**)self->pImpl, idx, r2);
                    if (r2) RefCountImpl_Release(r2);
                }
            }
        } else {
            void* cacheMem = GAlloc(0x60);
            void* fontCacheObj = cacheMem ? GFxFontCacheManager_ctor_6d8d0(cacheMem, 1, 0) : 0;
            SetState(*(char**)self->pImpl, 0x12, fontCacheObj);
            if (fontCacheObj) RefCountImpl_Release(fontCacheObj);
            void* weakLibMemory = GAlloc(0x50);
            void* newWeakLib = weakLibMemory ? GFxResourceWeakLib_ctor(weakLibMemory, 0) : 0;
            Struct_14117f8a0* libraryOwner = (Struct_14117f8a0*)self->pImpl;
            void* unk28 = libraryOwner->weakLibrary;
            if (unk28) RefCountImpl_Release(unk28);
            libraryOwner->weakLibrary = newWeakLib;
            void* fontManagerMemory = HeapAlloc_((char*)self->pHeap, 0x58);
            void* fontManagerObj = fontManagerMemory ? GRefCountImplCore_derived_ctor2(fontManagerMemory, ((Struct_14117ff60_pImpl*)self->pImpl)->weakLib, ((Struct_14117ff60_pImpl*)self->pImpl)->fontManagerStates) : 0;
            Struct_14117f8a0* fontManagerOwner = (Struct_14117f8a0*)self->pImpl;
            GFxFontManager* fontManager = fontManagerOwner->fontManager;
            if (fontManager) GRefCountNTSImpl_Release(fontManager);
            fontManagerOwner->fontManager = (GFxFontManager*)fontManagerObj;
        }
        void* meshCacheMemory = GAlloc(0x38);
        if (meshCacheMemory) meshCacheManager = (char*)GFxMeshCacheManager_ctor(meshCacheMemory, 0);
        SetState(*(char**)self->pImpl, 0x10, meshCacheManager);
        if (meshCacheManager) RefCountImpl_Release(meshCacheManager);
    }
    return self;
}
