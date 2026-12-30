// name: bnet::Telemetry::SendUserCreated  // src: GUESS (confidence: medium) (makes a callback for an EventResponse on the stack and starts the telemetry request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141305df0: bnet telemetry send. Builds a Callback<Telemetry::EventResponse,HttpResponseInfo> object (0x6d8 bytes
// on the stack, vtable 0x141addbf8) whose inlined dtor frees the buffer at +0x80 via the global free hook and runs
// the cleanup fn at +0x10; stamps a1+0x20 with the perf counter in ns; if the global at +0x1a70 is connected, sends
// via sub_1412f69f0 and moves the returned (id, list node) pair into a2; sets a1+0x28 = 1. Returns a2.
#include "global_names.h"  // global names

namespace {
// Struct_141305df0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305df0_a1 {
    unsigned char _pad_0[0x20];
    long long sendTime;                    // 20  src: GUESS (low)
    unsigned char isSent;                // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141305df0_a1) == 0x30, "Struct_141305df0_a1 layout");
}

namespace {
// Struct_141305df0_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305df0_g {
    unsigned char _pad_0[0x1A70];
    char* service;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305df0_g) == 0x1A78, "Struct_141305df0_g layout");
}

namespace {
// Struct_141305df0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305df0_v7 {
    unsigned char _pad_0[0x8];
    void* requestId;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
    void* waiterOwner;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_141305df0_v7) == 0x28, "Struct_141305df0_v7 layout");
}

namespace {
// Struct_141305df0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305df0_v9 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141305df0_v9) == 0x18, "Struct_141305df0_v9 layout");
}
#pragma strict_gs_check(on)

extern "C" char DAT_141addbf8[];
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(unsigned long long);

extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" long long sub_1412f69f0(long long self, long long a2, void* a3);

namespace {
struct alignas(16) CbObj {
    void** vt;  // +0
    unsigned long long p;  // +8
    void (*fn)(unsigned long long);  // +0x10
    char pad0[0x78 - 0x18];
    unsigned long long f78;
    unsigned long long buf;  // +0x80
    unsigned long long f88;
    unsigned long long f90;
    unsigned long long f98;
    unsigned char b0;
    char pad1[0x298 - 0xa1];
    unsigned long long f298;
    unsigned long long f2a0;
    char pad2[0x2b0 - 0x2a8];
    unsigned long long f2b0;
    unsigned char b2b8;
    char pad3[0x4c0 - 0x2b9];
    unsigned long long f4c0;
    unsigned char b4c8;
    char pad4[0x6c8 - 0x4c9];
    unsigned long long f6c8;
    unsigned char b6d0;
    char pad5[7];
    CbObj() {
        p = 0;
        fn = 0;
        f78 = -1;
        f88 = 0;
        f90 = 0;
        f98 = 0;
        b0 = 0;
        buf = 0;
        f298 = 0;
        f2a0 = -1;
        f2b0 = 0;
        b2b8 = 0;
        f4c0 = 0;
        b4c8 = 0;
        f6c8 = 0;
        b6d0 = 0;
        vt = (void**)bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    }
    ~CbObj() {
        if (buf) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(buf);
            buf = 0;
            f88 = 0;
            f90 = 0;
        }
        if (fn)
            fn(p);
    }
};
struct Holder {  // 0x28-byte out object of sub_1412f69f0
    void* w0;
    void* w8;
    void* w10;  // dtor target
    void* w18;
    void* w20;
    ~Holder() { std_shared_ptr_dtor_84e80(&w10); }
};
}

extern "C" void** sub_141305df0(Struct_141305df0_a1* self /* src: GUESS (medium) */, void** object /* src: GUESS (low) */) {
    CbObj cb;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(object);
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    self->sendTime = 0x3B9ACA00LL * (counter % freq) / freq + 0x3B9ACA00LL * (counter / freq);
    Struct_141305df0_g* g = (Struct_141305df0_g*)bnet_GetGlobalContext();
    char* obj = g->service;
    if (obj && obj[0xb958] && !obj[0xb959]) {
        Holder h;
        Struct_141305df0_v7* sendProxy = (Struct_141305df0_v7*)sub_1412f69f0((long long)&h, (long long)self, &cb);
        object[1] = sendProxy->requestId;
        *(unsigned long long*)&sendProxy->requestId = -1;
        void** waiterSlot = object + 2;
        std_shared_ptr_dtor_84e80(waiterSlot);
        Struct_141305df0_v9* unk18 = (Struct_141305df0_v9*)sendProxy->waiterOwner;
        void* waiterOwner = unk18;
        if (unk18) {
            bnet_CriticalSection_Lock(&unk18->lock);
            waiterOwner = sendProxy->waiterOwner;
        }
        object[3] = waiterOwner;
        void** unk10 = (void**)sendProxy->next;
        *waiterSlot = unk10;
        object[4] = sendProxy->unk20;
        if (unk10)
            unk10[2] = waiterSlot;
        sendProxy->unk20 = nullptr;
        sendProxy->next = nullptr;
        sendProxy->waiterOwner = nullptr;
        if (unk18)
            bnet_CriticalSection_Unlock(&unk18->lock);
    }
    self->isSent = 1;
    return object;
}
