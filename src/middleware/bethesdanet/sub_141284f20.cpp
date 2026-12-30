// name: bnet::TitleStorage::Download  // src: GUESS (confidence: medium) (initiates titleStorageDownload and invokes bnet::StartChunkedDownload with a bnet::Callback)
// sub_141284f20: initiates titleStorageDownload and invokes sub_1412ef510 with a bnet::Callback
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141284f20_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141284f20_rb {
    unsigned char _pad_0[0x10];
    unsigned char payload[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141284f20_rb) == 0x18, "Struct_141284f20_rb layout");
}

namespace {
// Struct_141284f20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284f20_a3 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141284f20_a3) == 0x40, "Struct_141284f20_a3 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141ad19f0[];
extern "C" void* vtbl_141ad1be8[];
extern "C" void* vtbl_141ad1568[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* sub_141281400(void* a1p, char* a2, char* a3);
extern "C" void DestroyObject_84e30(void*** a);  // 141284e30
// a3/a4 are the two 64-bit fields obj[0] and obj[3] (retail: mov r8,[r8] / mov r9,[r8+0x18]), not ints.
extern "C" void* bnet_StartChunkedDownload(void* self, void* out, uint64_t a3, uint64_t a4, void* factory);  // 1412ef510

namespace {
struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct FuncCopy {
    char buf[56];
    void* fn;
};

struct CallbackObj {
    void** vtbl;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_storage[12];
    uint64_t f_20;
    uint64_t f_28;
    RefBlock* f_30;
    uint64_t f_38;
    uint64_t f_40;
    uint64_t f_48;
    uint64_t f_50;
    char f_58[0x208];
    uint64_t f_260;
    char f_268[0x200];
    uint64_t f_468;
    char f_470[8];
};

__forceinline void ReleaseRef(RefBlock* r) {
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            (*(void (**)(RefBlock*))r->vtbl)(r);
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                (*(void (**)(RefBlock*))((char*)r->vtbl + 8))(r);
            }
        }
    }
}
}  // namespace

extern "C" void* sub_141284f20(void* owner /* src: GUESS (low) */, char* requestText /* src: GUESS (low) */, Struct_141284f20_a3* source /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    RefBlock* rb = (RefBlock*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x70, 0, false);
    if (rb) {
        rb->uses = 1;
        rb->weaks = 1;
        rb->vtbl = vtbl_141ad19f0;
        FuncCopy fc;
        fc.fn = nullptr;
        void* f = source->callback;
        if (f) {
            fc.fn = (*(void* (**)(void*, char*))(*(void***)f))(f, fc.buf);
        }
        sub_141281400(((Struct_141284f20_rb*)rb)->payload, requestText, fc.buf);
    } else {
        rb = nullptr;
    }

    uint64_t* obj = (uint64_t*)((Struct_141284f20_rb*)rb)->payload;
    if (rb) {
        _InterlockedIncrement(&rb->uses);
    }

    CallbackObj cb;
    memset(&cb, 0, 0x40);
    cb.callable_storage[0] = vtbl_141ad1be8;
    cb.callable_storage[1] = obj;
    cb.callable_storage[2] = rb;
    cb.callable_ptr = &cb.callable_storage[0];
    cb.deleter = &DestroyObject_84e30;
    cb.f_20 = 0xFFFFFFFFFFFFFFFFULL;
    cb.f_28 = 0;
    cb.f_30 = nullptr;
    cb.f_38 = 0;
    cb.f_40 = 0xFFFFFFFFFFFFFFFFULL;
    cb.f_50 = 0;
    cb.f_58[0] = 0;
    cb.f_260 = 0;
    cb.f_268[0] = 0;
    cb.f_468 = 0;
    cb.f_470[0] = 0;
    cb.vtbl = vtbl_141ad1568;

    bnet_StartChunkedDownload(requestText, owner, obj[0], obj[3], &cb);

    ReleaseRef(cb.f_30);

    if (cb.deleter) {
        cb.deleter((void***)cb.callable_ptr);
    }
    cb.callable_ptr = nullptr;

    ReleaseRef(rb);

    void* f2 = source->callback;
    if (f2) {
        (*(void (**)(void*, bool))(*(char**)f2 + 0x20))(f2, f2 != (void*)source);
        source->callback = nullptr;
    }

    return owner;
}
