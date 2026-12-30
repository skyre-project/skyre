// name: bnet::TimedOperation::TimedOperation  // src: GUESS (confidence: medium) (ctor-like init of a timed object (vtables, interlocked counter, perf-counter timestamp at +0x30))
// sub_141303a90: ctor-like init of a timed object (vtables, interlocked counter, perf-counter timestamp at +0x30)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141303a90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141303a90_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    char unk28;                         // 28
    unsigned char _pad_29[0x7];
    long long expireTime;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    long long unk40;                    // 40
    char unk48;                         // 48
    unsigned char _pad_49[0xFF];
    int unk148;                         // 148
    int unk14C;                         // 14C
};
static_assert(sizeof(Struct_141303a90_p) == 0x150, "Struct_141303a90_p layout");
}

extern "C" char DAT_141ae7aa8[];
extern "C" char DAT_141ae7ab0[];
extern "C" long long DAT_1433513f8;
extern "C" long long DAT_1420d5e40;
extern "C" void bnet_SharedMutex_ctor(void* p);  // 1413821d0
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

namespace {
struct InitGuard {
    char* p;
    __forceinline InitGuard(void* s) : p((char*)s) {}
    __forceinline ~InitGuard() { _ReadWriteBarrier(); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141303a90(void* self) {
    InitGuard g(self);
    Struct_141303a90_p* p = (Struct_141303a90_p*)g.p;
    p->vtbl = bnet_Player_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_PlayerCount, 1);
    p->vtbl = bnet_Player_vftable;
    bnet_SharedMutex_ctor(&p->lock);
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk28 = 0;
    long long timeoutMs = g_bnet_TelemetryPlayerTimeoutMs;
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    p->expireTime = 1000000 * timeoutMs + 1000000000LL * (counter % freq) / freq + 1000000000LL * (counter / freq);
    p->unk40 = 0;
    p->unk48 = 0;
    p->unk148 = 0;
    p->unk14C = 0x11;
    return self;
}
