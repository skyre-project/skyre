// name: bnet::Telemetry::SendEvent_1412f6dd0  // src: GUESS (confidence: low) (Calls two helpers filling a shared_ptr-style out-pair and an option block, releases the pointer, then conditionally invokes a global callback; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls two helpers filling a shared_ptr-style out-pair and an option block, releases the pointer, then conditionally invokes a global callback; returns a1.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void bnet_SharedOperation_GetUser(long long a, void* out);  // 141305700
extern "C" void bnet_StartSessionRequest_f5e40(long long self, long long, long long obj, void* blk, long long ticks, long long callback);  // 1412f5e40
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct SpPair {
    long long p;
    volatile long* cb;
};
struct OptBlk {
    char v12[8];
    long long v13;
    long long v14;
    long long v15;
    __m128i v16;
    char v17;
};
}

extern "C" long long sub_1412f6dd0(long long self /* src: GUESS (medium) */, long long a2, long long ticks /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    SpPair sp;
    OptBlk blk;
    sp.p = self;
    blk.v14 = 0;
    blk.v16 = _mm_setzero_si128();
    blk.v17 = 0;
    blk.v15 = 0;
    blk.v13 = 1;
    bnet_SharedOperation_GetUser(a2, &sp);
    bnet_StartSessionRequest_f5e40(self, 1, sp.p, &blk, ticks, callback);
    volatile long* controlBlock = sp.cb;
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))(const_cast<long*>(controlBlock));
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))(const_cast<long*>(controlBlock));
        }
    }
    if (blk.v14 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(blk.v14);
    return self;
}
