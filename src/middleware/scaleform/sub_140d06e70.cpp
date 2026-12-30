// name: GFxResourceLib::ResourceSlot::~ResourceSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.614, 1 matched callees agree; declared GFxResourceLib::ResourceSlot::~ResourceSlot(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxResourceWeakLib.h"
#include "types/GMemoryHeap.h"
#include "types/GFxResourceLib__ResourceSlot.h"
#include <intrin.h>
// sub_140d06e70: critical-section-guarded teardown (vptr set, refcount release, tail-call sub_140cf3100)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d06e70_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06e70_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d06e70_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d06e70_v1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d06e70_v1) == 0x20, "Struct_140d06e70_v1 layout");
}

namespace {
// Struct_140d06e70_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06e70_unk10 {
    unsigned char _pad_0[0x40];
    unsigned char resolveEvent[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d06e70_unk10) == 0x48, "Struct_140d06e70_unk10 layout");
}

extern "C" char DAT_141a27a08[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GHashSetBase_RemoveAlt(void* a, void* b);  // 140d064a0
extern "C" void GEvent_dtor(void* p);  // 140d749c0

extern "C" void sub_140d06e70(GFxResourceLib__ResourceSlot* self) {
    Struct_140d06e70_v1* unk10 = (Struct_140d06e70_v1*)self->pLib;
    *(void**)self = GFxResourceLib_ResourceSlot_vftable;
    EnterCriticalSection((LPCRITICAL_SECTION)&unk10->lock);
    if (self->State) {
        if (self->pResource)
            GFxResource_Release_07fb0((void**)self->pResource);
    } else {
        GHashSetBase_RemoveAlt(&self->pLib->unk40, &self->Key_pKeyInterface);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk10->lock);
    GEvent_dtor(((Struct_140d06e70_unk10*)self)->resolveEvent);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d06e70_uintptr_t*)(self->ErrorMessage & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->ErrorMessage & ~(uintptr_t)3));
    void* unk28 = self->Key_pKeyInterface;
    if (unk28)
        (*(void (**)(void*, void*))(*(char**)unk28 + 0x10))(unk28, self->Key_hKeyData);
    void* resource = self->pLib;
    if (resource)
        RefCountImpl_Release(resource);
    GRefCountImplCore_dtor_f3100((void**)self);
}
