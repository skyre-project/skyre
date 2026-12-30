// name: GFxMovieDefImpl::~GFxMovieDefImpl  // src: GUESS (confidence: medium) (sets the vtables, drops states, bindings and the data definition and destroys the lock)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7c3a0: reset object vtables and critical-section fields, release sub-objects, return final vtable.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7c3a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7c3a0_v4 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c3a0_v4) == 0x18, "Struct_140d7c3a0_v4 layout");
}

namespace {
// Struct_140d7c3a0_v3_unkE8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d7c3a0_v3::unkE8; class not known)
struct Struct_140d7c3a0_v3_unkE8 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7c3a0_v3_unkE8) == 0x40, "Struct_140d7c3a0_v3_unkE8 layout");
}

namespace {
// Struct_140d7c3a0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7c3a0_v3 {
    unsigned char _pad_0[0xE8];
    Struct_140d7c3a0_v3_unkE8* updateSync;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c3a0_v3) == 0xF0, "Struct_140d7c3a0_v3 layout");
}

namespace {
// Struct_140d7c3a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieDefImpl at the same offsets
struct Struct_140d7c3a0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* gFxStateBagVtbl;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* pBindStates;                        // 30
    void* pBindData;                        // 38
};
static_assert(sizeof(Struct_140d7c3a0_a1) == 0x40, "Struct_140d7c3a0_a1 layout");
}

namespace {
// Struct_140d7c3a0_v1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d7c3a0_v1::unk18; class not known)
struct Struct_140d7c3a0_v1_unk18 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140d7c3a0_v1_unk18) == 0x48, "Struct_140d7c3a0_v1_unk18 layout");
}

namespace {
// Struct_140d7c3a0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7c3a0_v1 {
    unsigned char _pad_0[0x18];
    Struct_140d7c3a0_v1_unk18* dataResource;   // 18  src: GUESS (low)
    void* movieDef;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x20];
    unsigned char resourceLock[0x30];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk78;                        // 78
    unsigned char _pad_80[0x18];
    unsigned char movieDefLock[0x40];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int bindState;                 // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x14];
    char isBindingCanceled;  // F0  src: GUESS (medium)
    unsigned char _pad_F1[0x7];
};
static_assert(sizeof(Struct_140d7c3a0_v1) == 0xF8, "Struct_140d7c3a0_v1 layout");
}

extern "C" char DAT_141a2de68[];
extern "C" char DAT_141a2df50[];
extern "C" char DAT_141a2a6e0[];
extern "C" char DAT_141a2b938[];

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_140d7c3a0(Struct_140d7c3a0_a1* self) {
    Struct_140d7c3a0_v1* unk38 = (Struct_140d7c3a0_v1*)self->pBindData;
    self->vtbl = DAT_141a2de68;
    self->gFxStateBagVtbl = DAT_141a2df50;
    EnterCriticalSection((LPCRITICAL_SECTION)&unk38->resourceLock);
    unk38->unk78 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk38->resourceLock);
    EnterCriticalSection((LPCRITICAL_SECTION)&unk38->movieDefLock);
    unk38->movieDef = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk38->movieDefLock);
    unsigned char c = unk38->bindState;
    if ((c & 0xf) <= 1)
        unk38->isBindingCanceled = 1;
    Struct_140d7c3a0_v3* unk40 = (Struct_140d7c3a0_v3*)unk38->dataResource->unk40;
    Struct_140d7c3a0_v4* unkE8 = (Struct_140d7c3a0_v4*)unk40->updateSync;
    GMutex_Lock((char*)&unkE8->lock);
    GWaitConditionImpl_NotifyAll((char**)&unk40->updateSync->unk38);
    GMutex_Unlock((char*)&unkE8->lock);
    void* oldBindData = self->pBindData;
    if (oldBindData)
        RefCountImpl_Release(oldBindData);
    void* unk30 = self->pBindStates;
    if (unk30)
        RefCountImpl_Release(unk30);
    void* unk28 = self->unk28;
    if (unk28)
        RefCountImpl_Release(unk28);
    void* unk20 = self->unk20;
    if (unk20)
        RefCountImpl_Release(unk20);
    self->gFxStateBagVtbl = GFxStateBag_vftable;
    self->vtbl = GFxResource_vftable;
    return GFxResource_vftable;
}
