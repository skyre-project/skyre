// name: bnet::NewSocketTask_0x1A8  // src: GUESS (confidence: medium) (Allocates and initializes a 0x1A8-byte object holding a refcounted copy of a1's {ptr, refcount} pair)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a 0x1A8-byte object holding a refcounted copy of a1's {ptr, refcount} pair.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14145f570_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145f570_rdi {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    char unk18;  // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14145f570_rdi) == 0x20, "Struct_14145f570_rdi layout");
}

namespace {
// Struct_14145f570_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145f570_v2 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x158];
    unsigned char operationHost[0x10];         // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* sharedMutex;                       // 188  src: GUESS (medium)
    unsigned char _pad_190[0x8];
    void* owner;                       // 198  src: GUESS (low)
    void* ownerControl;                       // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14145f570_v2) == 0x1A8, "Struct_14145f570_v2 layout");
}

namespace {
// Struct_14145f570_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145f570_v8 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char criticalSection[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14145f570_v8) == 0x18, "Struct_14145f570_v8 layout");
}

extern "C" void* (*DAT_143356368)(unsigned);
extern "C" char DAT_141b0d378[];
extern "C" char DAT_141b0d3c8[];
extern "C" char DAT_141b1cc50[];
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141b1ccc8[];
extern "C" char DAT_141b1cd18[];
extern "C" char DAT_141b1cd28[];
extern "C" void bnet_Composite_bnet_ta_ThreadSafe_ctor(void* p);  // 141460280
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460

namespace {

struct Shared {
    void* a;
    volatile long* b;
};

__forceinline void relref(volatile long* v) {
    if (v) {
        if (_InterlockedExchangeAdd(v + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)v))((void*)v);
            if (_InterlockedExchangeAdd(v + 3, -1) == 1)
                (*(void (**)(void*))((*(char**)v) + 8))((void*)v);
        }
    }
}

struct TmpRef {
    Shared s;
    __forceinline TmpRef(void** src) {
        s.a = src[0];
        s.b = (volatile long*)src[1];
        if (s.b)
            _InterlockedIncrement(s.b + 2);
    }
    __forceinline ~TmpRef() { relref(s.b); }
};

}

extern "C" void* sub_14145f570(void** source /* src: GUESS (medium) */) {
    Struct_14145f570_v2* result = (Struct_14145f570_v2*)g_bnet_ModDetails_dtor_pItem(0x1A8);
    TmpRef tmp(source);
    bnet_Composite_bnet_ta_ThreadSafe_ctor(result);
    result->vtbl = DAT_141b0d378;
    result->jobCollectionVtable = bnet_Sequence_ThreadSafe_vftable_for_IJobCollection;
    Struct_14145f570_rdi* rdi = (Struct_14145f570_rdi*)&result->operationHost;
    rdi->vtbl = bnet_AsyncOperationHost_vftable;
    rdi->unk08 = 0;
    Struct_14145f570_v8* unk188 = (Struct_14145f570_v8*)g_bnet_ModDetails_dtor_pItem(0x38);
    unk188->refCount = 1;
    unk188->vtbl = bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(&unk188->criticalSection);
    result->sharedMutex = unk188;
    rdi->unk18 = 0;
    result->vtbl = bnet_SocketTask_vftable;
    result->jobCollectionVtable = bnet_SocketTask_vftable_for_IJobCollection;
    rdi->vtbl = bnet_SocketTask_vftable_for_AsyncOperationHost;
    result->owner = 0;
    result->ownerControl = 0;
    volatile long* b = tmp.s.b;
    if (b)
        _InterlockedIncrement(b + 2);
    b = tmp.s.b;
    result->owner = tmp.s.a;
    *(volatile long**)&result->ownerControl = b;
    return result;
}
