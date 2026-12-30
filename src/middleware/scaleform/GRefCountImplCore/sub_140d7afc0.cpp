// name: GFxMovieDefImpl::BindTaskData::BindTaskData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.652, 4 matched callees agree; declared GFxMovieDefImpl::BindTaskData::BindTaskData(GMemoryHeap *,GFxMovieDataDef *,GFxMovieDefImpl *,unsigned int,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7afc0: object constructor (vtable init, critical sections, 0x48 helper alloc, optional field fill)
#include "types/GFxMovieDataDef.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include <windows.h>
#include "types/GVClass_141a3dc40.h"
#include "types/GFxResourceBinding.h"
#include "global_names.h"  // global names
#include "types/GFxMovieDataDef__LoadTaskData.h"

namespace {
// Struct_140d7afc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7afc0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x50];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7afc0_a1) == 0xA0, "Struct_140d7afc0_a1 layout");
}

namespace {
// Struct_140d7afc0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7afc0_v12 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long mutex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
    long long waitCondition;                    // 38  src: GUESS (medium)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140d7afc0_v12) == 0x48, "Struct_140d7afc0_v12 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2de60[];
extern "C" char DAT_141a2dd80[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResourceBinding_ctor(void* dst, void* src);  // 140e152b0
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" GVClass_141a3dc40* GMutex_ctor(long long* self, unsigned char a, unsigned char b);  // 140e13690
extern "C" long long* GWaitCondition_ctor(long long* out);  // 140e13960
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" GFxMovieDefImpl__BindTaskData* sub_140d7afc0(GFxMovieDefImpl__BindTaskData* self, void* pheap, void* pdataDef, void* pdefImpl, int loadFlags, bool fullyLoaded) {
    *(void**)&self->pHeap = pheap;
    *(void**)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = GFxMovieDefImpl_BindTaskData_vftable;
    if (pdataDef)
        GFxResource_AddRef_077d0(pdataDef);
    *(void**)&self->pDataDef = pdataDef;
    *(void**)&self->pDefImpl_Unsafe = pdefImpl;
    GFxResourceBinding_ctor(&self->ResourceBinding_pHeap, pheap);
    self->ImportSourceMovies_Data = 0;
    self->ImportSourceMovies_Size = 0;
    self->ImportSourceMovies_Policy_Capacity = 0;
    GLock_ctor(&self->ImportSourceLock, 0);
    self->ResourceImports_Data = 0;
    self->ResourceImports_Size = 0;
    self->ResourceImports_Policy_Capacity = 0;
    self->pBindUpdate = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_140d7afc0_a1*)self)->lock);
    self->ResourceBinding_pOwnerDefRes = pdefImpl;
    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_140d7afc0_a1*)self)->lock);
    self->LoadFlags = loadFlags;
    self->BindingCanceled = 0;
    self->BindingFrame = 0;
    self->BytesLoaded = 0;
    self->BindState = 0;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    Struct_140d7afc0_v12* frameUpdate = (Struct_140d7afc0_v12*)((void* (*)(void*, unsigned long long, void*))GMemory_pGlobalHeap->vtbl->Alloc_A)(obj, 0x48, 0);
    if (frameUpdate) {
        frameUpdate->vtbl = GRefCountImplCore_vftable;
        frameUpdate->refCount = 1;
        frameUpdate->vtbl = DAT_141a2dd80;
        GMutex_ctor(&frameUpdate->mutex, 1, 0);
        GWaitCondition_ctor(&frameUpdate->waitCondition);
        frameUpdate->unk40 = 0;
    } else {
        frameUpdate = 0;
    }
    void* unkE0 = self->pBindUpdate;
    if (unkE0)
        RefCountImpl_Release(unkE0);
    *(void**)&self->pBindUpdate = frameUpdate;
    if (fullyLoaded) {
        self->BindingFrame = ((unsigned (*)(GFxMovieDataDef*))self->pDataDef->vtbl->Unk_0E)(self->pDataDef);
        self->BytesLoaded = *(unsigned*)&self->pDataDef->pData->Header;
    }
    return self;
}
