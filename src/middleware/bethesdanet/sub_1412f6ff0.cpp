// name: bnet::Telemetry::SendEvent_1412f6ff0  // src: GUESS (confidence: low) (Calls two helpers into a shared_ptr-like out-pair, releases the control block, then runs an optional global cleanup hook)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls two helpers into a shared_ptr-like out-pair, releases the control block, then runs an optional global cleanup hook.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f6ff0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f6ff0_v7 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f6ff0_v7) == 0x10, "Struct_1412f6ff0_v7 layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_SharedOperation_GetUser(void* a, void* b);  // 141305700
extern "C" void bnet_StartSessionRequest_f5e40(void* a, long long, void* c, void* d, void* e, void* f);  // 1412f5e40
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct SP {
    void* p;
    volatile long* c;
};
struct Out {
    long long a;
    long long b;
};
struct Blk {
    long long v14;
    long long v15;
    unsigned long long v16[2];
    char v17;
};
}

extern "C" long long sub_1412f6ff0(long long self /* src: GUESS (medium) */, long long a2, long long ticks /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    SP sp;
    Out out;
    Blk blk;
    try {
        sp.p = (void*)self;
        blk.v14 = 0;
        blk.v16[0] = 0;
        blk.v16[1] = 0;
        blk.v17 = 0;
        blk.v15 = 0;
        out.b = 2;
        bnet_SharedOperation_GetUser((void*)a2, &sp);
        bnet_StartSessionRequest_f5e40((void*)self, 1, sp.p, &out, (void*)ticks, (void*)callback);
        volatile Struct_1412f6ff0_v7* controlBlock = (Struct_1412f6ff0_v7*)sp.c;
        if (controlBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
                (*(void (**)(void*))(*(char**)controlBlock + 0))((void*)controlBlock);
                if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                    (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
            }
        }
        if (blk.v14 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)blk.v14);
    } catch (...) {
        throw;
    }
    return self;
}
