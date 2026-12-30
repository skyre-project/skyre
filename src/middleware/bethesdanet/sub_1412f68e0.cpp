// name: bnet::Telemetry::SendEvent_1412f68e0  // src: GUESS (confidence: low) (builds a 2-field local context, calls two helpers, releases a refcounted ref, runs optional cleanup callback, returns a1)
// sub_1412f68e0: builds a 2-field local context, calls two helpers, releases a refcounted ref, runs optional cleanup callback, returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void bnet_SharedOperation_GetUser(long long a, void* out);  // 141305700
extern "C" void bnet_StartSessionRequest_f5e40(long long a, long long, long long p, void* opt, long long ticks, void* callback);  // 1412f5e40
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1412f68e0(long long self /* src: GUESS (medium) */, long long a2, long long ticks /* src: GUESS (medium) */, void* onSent /* src: GUESS (medium) */) {
    struct Sp {
        long long p;
        volatile long* c;
    } sp;
    struct Opt {
        char s[8];
        long long v13;
        long long v14;
        long long v15;
        long long v16[2];
        char v17;
    } o;
    sp.p = self;
    o.v14 = 0;
    o.v16[0] = 0;
    o.v16[1] = 0;
    o.v17 = 0;
    o.v15 = 0;
    o.v13 = 2;
    bnet_SharedOperation_GetUser(a2, &sp);
    bnet_StartSessionRequest_f5e40(self, 0, sp.p, &o, ticks, onSent);
    volatile long* c = sp.c;
    if (c) {
        if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)c))((void*)c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)c + 8))((void*)c);
        }
    }
    if (o.v14 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(o.v14);
    return self;
}
