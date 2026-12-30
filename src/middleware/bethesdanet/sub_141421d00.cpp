// name: bnet::ReceiveOperation::ReceiveOperation  // src: GUESS (confidence: medium) (Constructs object at a1: vtables, 0x38-byte helper alloc, refcounted pair copy, vfunc fill of +0x50)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs object at a1: vtables, 0x38-byte helper alloc, refcounted pair copy, vfunc fill of +0x50.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141421d00_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421d00_v8 {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141421d00_v8) == 0x10, "Struct_141421d00_v8 layout");
}

namespace {
// Struct_141421d00_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141421d00_unk50 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_141421d00_unk50) == 0x80, "Struct_141421d00_unk50 layout");
}

namespace {
// Struct_141421d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421d00_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* asyncOperation;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
    char* sharedMutex;                        // 30  src: GUESS (medium)
    unsigned long long unk38;           // 38
    unsigned long long session;           // 40  src: GUESS (medium)
    unsigned long long sessionControlBlock;           // 48  src: GUESS (medium)
    Struct_141421d00_unk50* unk50;      // 50
    unsigned char _pad_58[0x8];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x2000];
    void* runner;                      // 2080  src: GUESS (medium)
    unsigned char proxy[0x8];         // 2088  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141421d00_self) == 0x2090, "Struct_141421d00_self layout");
}

namespace {
// Struct_141421d00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421d00_v10 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141421d00_v10) == 0x18, "Struct_141421d00_v10 layout");
}

extern "C" char DAT_141afd3e0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141b133f8[];
extern "C" char DAT_141b13430[];
extern "C" void* (*DAT_143356368)(unsigned int size);
extern "C" void bnet_AsyncOperation_ctor(void* self);  // 1413744b0
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570

extern "C" void* sub_141421d00(void* operation /* src: GUESS (medium) */, void** session /* src: GUESS (low) */, void** runner /* src: GUESS (low) */, void* callback /* src: GUESS (low) */) {
    Struct_141421d00_self* self = (Struct_141421d00_self*)operation;
    self->vtbl = bnet_Job_vftable;
    self->unk08 = 0;
    self->unk10 = 0;
    bnet_AsyncOperation_ctor(&self->asyncOperation);
    self->asyncOperation = bnet_impl_Observable_AsyncOperation_vftable;
    self->unk28 = 0;
    Struct_141421d00_v10* unk30 = (Struct_141421d00_v10*)g_bnet_ModDetails_dtor_pItem(0x38);
    unk30->refCount = 1;
    unk30->vtbl = bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(&unk30->lock);
    self->sharedMutex = (char*)unk30;
    self->unk38 = 0;
    self->vtbl = DAT_141b133f8;
    self->asyncOperation = DAT_141b13430;
    self->session = 0;
    self->sessionControlBlock = 0;
    Struct_141421d00_v8* sessionBlock = (Struct_141421d00_v8*)session[1];
    if (sessionBlock)
        _InterlockedIncrement((volatile long*)&sessionBlock->weakCount);
    *(void**)&self->session = session[0];
    *(void**)&self->sessionControlBlock = session[1];
    (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &self->unk50);
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->runner = *runner;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty((void**)&self->proxy);
    self->unk50->unk78 = self->unk20;
    return operation;
}
