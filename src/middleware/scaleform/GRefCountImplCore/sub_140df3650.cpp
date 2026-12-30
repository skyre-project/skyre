// name: GFxLoaderImpl::GFxLoaderImpl  // src: SCALEFORM_SDK (called from a matched function 0.836, 3 matched callees agree; declared GFxLoaderImpl::GFxLoaderImpl(GFxResourceLib *,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df3650: Scaleform GFx state-bag owner constructor (a1 = this, a2 = optional parent whose +0x10 object is
// shared, a3 = flag byte). Sets up the ref-counted base + list sentinel + critical section, then creates the
// shared state table object (+0x28) and registers the default states in it: a log (slot 4), a 0xC state, a
// 0x11 reset, a 0x12 state (built from a3), a 0x18 and a 0x19 state.
// abtriage fix (in-retail A/B, object +0x68 = CRITICAL_SECTION.SpinCount differed): two dropped arguments.
//   * sub_140d6eb10(cs, spin) is InitializeCriticalSectionAndSpinCount; retail zeroes edx (spin 0) for both
//     critical sections -- ours passed whatever rdx held (a2) as the spin count.
//   * GMemoryHeap vtable slot 0x50 is Alloc(heap, size, info); retail zeroes r8 (info = null) before every call
//     -- ours left r8 as garbage, so the GFx heap took its AllocInfo path (extra heap bookkeeping globals).
#include "types/GFxResourceLib.h"
#include "types/GFxLoaderImpl.h"
#include "global_names.h"  // global names
#include "types/GFxStateBagImpl.h"

namespace {
// Struct_140df3650_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3650_v10 {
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
static_assert(sizeof(Struct_140df3650_v10) == 0x40, "Struct_140df3650_v10 layout");
}

namespace {
// Struct_140df3650_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3650_v14 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140df3650_v14) == 0x20, "Struct_140df3650_v14 layout");
}

namespace {
// Struct_140df3650_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df3650_v16 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140df3650_v16) == 0x20, "Struct_140df3650_v16 layout");
}
extern "C" {
void* GLock_ctor(void* cs, unsigned spin);
void RefCountImpl_AddRef(void* p);  // add ref
void RefCountImpl_Release(void* p);  // release
void* GFxFontCacheManager_ctor_6d8d0(void* mem, long long a, unsigned char flag);
void* GFxClipboard_ctor(void* mem);
void* GFxTextKeyMap_ctor(void* mem);
void* GFxTextKeyMap_InitWindowsKeyMap(void* p);

extern void* DAT_143275ae0;  // GMemory heap object (vtable slot 0x50 = Alloc(size, info))
extern char vtbl_1418ef390[];
extern char vtbl_141a3be38[];
extern char vtbl_141a3be40[];
extern char vtbl_141a3be68[];
extern char vtbl_141a2aa70[];
extern char vtbl_141a2aa78[];
extern char vtbl_141a2aaa0[];
extern char vtbl_141a9aa50[];
extern char vtbl_141a9aa68[];
extern char vtbl_141a3bdf8[];
}

namespace {
__forceinline void* HeapAlloc(unsigned long long size) {
    return (*(void* (**)(void*, unsigned long long, void*))(*(char**)GMemory_pGlobalHeap + 0x50))(GMemory_pGlobalHeap, size,
                                                                                                  nullptr);
}
// state table at (obj->+0x28)+0x10: vtable slot 0x10 = SetState(id, state)
__forceinline void SetState(char* a1, int id, void* st) {
    char* tbl = (char*)&((GFxStateBagImpl*)(((GFxLoaderImpl*)a1)->pStateBag))->unk10;
    (*(void (**)(char*, int, void*))(*(char**)tbl + 0x10))(tbl, id, st);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxLoaderImpl* sub_140df3650(GFxLoaderImpl* self, GFxResourceLib* pownerLib, unsigned char debugHeap) {
    void* textKeyMap = 0;
    *(void**)self = vtbl_1418ef390;
    *(void**)self = vtbl_141a3be38;
    self->RefCount = 1;
    self->unk10 = vtbl_141a3be40;
    self->unk20 = vtbl_141a3be68;
    self->pStateBag = 0;
    self->pWeakResourceLib = 0;
    self->LoadProcesses = &self->LoadProcesses;
    self->firstLoadProcess = &self->LoadProcesses;
    GLock_ctor(&self->LoadProcessesLock_cs, 0);
    self->DebugHeap = debugHeap;
    if (pownerLib) {
        void* weakLib = pownerLib->pWeakLib;
        if (weakLib) RefCountImpl_AddRef(weakLib);
        void* weakResourceLib = self->pWeakResourceLib;
        if (weakResourceLib) RefCountImpl_Release(weakResourceLib);
        *(void**)&self->pWeakResourceLib = weakLib;
    }
    Struct_140df3650_v10* stateBagObj = (Struct_140df3650_v10*)HeapAlloc(0x60);
    if (stateBagObj) {
        stateBagObj->vtbl = vtbl_1418ef390;
        stateBagObj->refCount = 1;
        stateBagObj->vtbl = vtbl_141a2aa70;
        stateBagObj->unk10 = vtbl_141a2aa78;
        stateBagObj->unk20 = vtbl_141a2aaa0;
        stateBagObj->delegateState = 0;
        stateBagObj->unk30 = 0;
        GLock_ctor(&stateBagObj->lock, 0);
        void* unk28 = stateBagObj->delegateState;
        if (unk28) RefCountImpl_Release(unk28);
        stateBagObj->delegateState = 0;
    } else {
        stateBagObj = 0;
    }
    void* stateBag = self->pStateBag;
    if (stateBag) RefCountImpl_Release(stateBag);
    *(void**)&self->pStateBag = stateBagObj;
    if (stateBagObj) {
        Struct_140df3650_v14* object = (Struct_140df3650_v14*)HeapAlloc(0x20);
        if (object) {
            object->vtbl = vtbl_1418ef390;
            object->refCount = 1;
            object->stateType = 4;
            object->vtbl = vtbl_141a9aa50;
            object->unk18 = vtbl_141a9aa68;
        } else {
            object = 0;
        }
        SetState((char*)self, 4, object);
        if (object) RefCountImpl_Release(object);

        Struct_140df3650_v16* fontCache = (Struct_140df3650_v16*)HeapAlloc(0x20);
        if (fontCache) {
            fontCache->vtbl = vtbl_1418ef390;
            fontCache->refCount = 1;
            fontCache->stateType = 0xC;
            fontCache->vtbl = vtbl_141a3bdf8;
            fontCache->unk18 = 0;
        } else {
            fontCache = 0;
        }
        SetState((char*)self, 0xC, fontCache);
        if (fontCache) RefCountImpl_Release(fontCache);

        SetState((char*)self, 0x11, 0);  // clear state 0x11
        void* fontCacheMem = HeapAlloc(0x60);
        void* fontCacheManager;
        if (fontCacheMem)
            fontCacheManager = GFxFontCacheManager_ctor_6d8d0(fontCacheMem, 1, self->DebugHeap);
        else
            fontCacheManager = 0;
        SetState((char*)self, 0x12, fontCacheManager);
        if (fontCacheManager) RefCountImpl_Release(fontCacheManager);

        void* clipboardMem = HeapAlloc(0x40);
        void* textClipboard;
        if (clipboardMem)
            textClipboard = GFxClipboard_ctor(clipboardMem);
        else
            textClipboard = 0;
        SetState((char*)self, 0x18, textClipboard);
        if (textClipboard) RefCountImpl_Release(textClipboard);

        void* keyMapMemory = HeapAlloc(0x30);
        if (keyMapMemory) textKeyMap = GFxTextKeyMap_ctor(keyMapMemory);
        void* windowsKeyMap = GFxTextKeyMap_InitWindowsKeyMap(textKeyMap);
        SetState((char*)self, 0x19, windowsKeyMap);
        if (windowsKeyMap) RefCountImpl_Release(windowsKeyMap);
    }
    return self;
}
