// name: GFxLoaderImpl::GFxLoaderImpl  // src: SCALEFORM_SDK (called from a matched function 0.803, 3 matched callees agree; declared GFxLoaderImpl::GFxLoaderImpl(GFxLoaderImpl *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxStateBagImpl.h"
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df3430_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3430_src {
    unsigned char _pad_0[0x28];
    void* stateBag;                        // 28  src: GUESS (medium)
    void* weakResourceLib;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x38];
    unsigned char debugHeap;  // 70  src: GUESS (medium)
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_140df3430_src) == 0x78, "Struct_140df3430_src layout");
}

namespace {
// Struct_140df3430_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3430_v10 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int RefCount;                          // 08  src: GUESS (low) (field of GFxLog)
    unsigned char _pad_C[0x4];
    unsigned int SType;  // 10  src: GUESS (low) (field of GFxLog)
    unsigned char _pad_14[0x4];
    void* gFxLogVtbl;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df3430_v10) == 0x20, "Struct_140df3430_v10 layout");
}

namespace {
// Struct_140df3430_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxStateBagImpl at the same offsets
struct Struct_140df3430_v7 {
    void* __vftable;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* gFxLoaderImplVtbl;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* gFxStateBagImplVtbl;                        // 20  src: GUESS (medium)
    void* delegateState;                        // 28  src: GUESS (medium)
    void* unk30;                        // 30
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df3430_v7) == 0x40, "Struct_140df3430_v7 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3be38[];
extern "C" char DAT_141a3be40[];
extern "C" char DAT_141a3be68[];
extern "C" char DAT_141a2aa70[];
extern "C" char DAT_141a2aa78[];
extern "C" char DAT_141a2aaa0[];
extern "C" char DAT_141a9aa50[];
extern "C" char DAT_141a9aa68[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxStateBagImpl_CopyStatesFrom(void* p, void* q);  // 140df4360
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void* GFxFontCacheManager_ctor_6d8d0(void* p, bool b, unsigned char c);  // 140e6d8d0

// GFx object ctor: init refs, copy child, build GFxLog sub-objects via MM allocator
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140df3430(GFxLoaderImpl* loaderImpl, Struct_140df3430_src* sourceState /* src: GUESS (medium) */) {
    GFxLoaderImpl* self = loaderImpl;
    Struct_140df3430_src* src = sourceState;
    void* fontCacheManager = 0;
    void* t;
    Struct_140df3430_v7* stateBag;
    GMemoryHeap* mm;

    self->__vftable = GRefCountImplCore_vftable;
    self->__vftable = GFxLoaderImpl_vftable;
    self->unk10 = GFxLoaderImpl_vftable_GFxStateBag;
    self->unk20 = GFxLoaderImpl_vftable_GFxLogBase;
    self->RefCount = 1;
    self->pStateBag = 0;
    t = src->weakResourceLib;
    if (t) {
        RefCountImpl_AddRef(t);
        t = src->weakResourceLib;
    }
    *(void**)&self->pWeakResourceLib = t;
    self->LoadProcesses = &self->LoadProcesses;
    self->firstLoadProcess = &self->LoadProcesses;
    GLock_ctor(&(*(unsigned char(*)[40])(&self->LoadProcessesLock_cs)), 0);
    self->DebugHeap = src->debugHeap;

    mm = GMemory_pGlobalHeap;
    stateBag = (Struct_140df3430_v7*)mm->vtbl->Alloc_A(mm, 0x60, 0);
    if (stateBag) {
        stateBag->__vftable = GRefCountImplCore_vftable;
        stateBag->refCount = 1;
        stateBag->__vftable = GFxStateBagImpl_vftable;
        stateBag->gFxLoaderImplVtbl = GFxStateBagImpl_vftable_GFxStateBag;
        stateBag->gFxStateBagImplVtbl = GFxStateBagImpl_vftable_GFxLogBase;
        stateBag->delegateState = 0;
        stateBag->unk30 = 0;
        GLock_ctor(&stateBag->lock, 0);
        {
            void* unk28 = stateBag->delegateState;
            if (unk28)
                RefCountImpl_Release(unk28);
        }
        stateBag->delegateState = 0;
    } else {
        stateBag = 0;
    }

    {
        void* old = self->pStateBag;
        if (old)
            RefCountImpl_Release(old);
    }
    *(void**)&self->pStateBag = stateBag;
    if (stateBag) {
        if (src->stateBag) {
            GFxStateBagImpl_CopyStatesFrom(stateBag, src->stateBag);  // retail rdx = src->+0x28
        } else {
            Struct_140df3430_v10* parseControl;
            Struct_140df3430_v10* parseControlMemory;
            void* libraryMemory;
            mm = GMemory_pGlobalHeap;
            parseControlMemory = (Struct_140df3430_v10*)mm->vtbl->Alloc_A(mm, 0x20, 0);
            parseControl = parseControlMemory;
            if (parseControlMemory) {
                parseControlMemory->vtbl = GRefCountImplCore_vftable;
                parseControlMemory->RefCount = 1;
                parseControlMemory->SType = 4;
                parseControlMemory->vtbl = GFxLog_vftable;
                parseControlMemory->gFxLogVtbl = GFxLog_vftable_18;
            } else {
                parseControl = 0;
            }
            (*(void (**)(void*, unsigned, void*))(((char*)self->pStateBag->unk10) + 0x10))(
                &self->pStateBag->unk10, 4, parseControl);
            if (parseControl)
                RefCountImpl_Release(parseControl);
            (*(void (**)(void*, unsigned, void*))(((char*)self->pStateBag->unk10) + 0x10))(
                &self->pStateBag->unk10, 0x11, 0);
            mm = GMemory_pGlobalHeap;
            libraryMemory = mm->vtbl->Alloc_A(mm, 0x60, 0);
            if (libraryMemory) {
                fontCacheManager = GFxFontCacheManager_ctor_6d8d0(libraryMemory, true, self->DebugHeap);
            }
            (*(void (**)(void*, unsigned, void*))(((char*)self->pStateBag->unk10) + 0x10))(
                &self->pStateBag->unk10, 0x12, fontCacheManager);
            if (fontCacheManager)
                RefCountImpl_Release(fontCacheManager);
        }
    }
    return loaderImpl;
}
