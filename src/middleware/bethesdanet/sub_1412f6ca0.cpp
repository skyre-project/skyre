// name: bnet::Telemetry::SendEvent_1412f6ca0  // src: GUESS (confidence: low) (Calls bnet::StartSessionRequest_1412f5e40 with a shared_ptr from bnet::SharedOperation::GetSession and a tick stamp, then releases the pointer and control block)
// Calls sub_1412f5e40 with a shared_ptr from sub_141305700 and a tick stamp, then releases the pointer and control block; returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f6ca0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f6ca0_c {
    char* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f6ca0_c) == 0x10, "Struct_1412f6ca0_c layout");
}
extern "C" long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_SharedOperation_GetUser(long long a, void* out);  // 141305700
extern "C" void bnet_StartSessionRequest_f5e40(long long self, long long, long long session, void* payload, long long ticks, void* callback);  // 1412f5e40
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede

namespace {
struct SP {
    long long p;
    char* ctrl;
};
struct Blob {
    char v13[8];
    long long v14;
    long long v15;
    long long v16;
    long long v17lo;
    long long v17hi;
    char v18;
};
}

extern "C" long long sub_1412f6ca0(long long self /* src: GUESS (medium) */, long long a2, void* callback /* src: GUESS (medium) */) {
    unsigned long long cookie = (unsigned long long)security_cookie ^ (unsigned long long)&cookie;
    volatile int st;
    SP sp;
    Blob b;
    st = 0;
    bnet_SharedOperation_GetUser(a2, &sp);
    b.v15 = 0;
    b.v17lo = 0;
    b.v17hi = 0;
    b.v18 = 0;
    b.v16 = 0;
    b.v14 = 1;
    long long ticks = crt_Xtime_get_ticks();
    bnet_StartSessionRequest_f5e40(self, 1, sp.p, b.v13, ticks, callback);
    st = 2;
    if (b.v15 && g_bnet_ModDetails_dtor_pItem) {
        void* fn = g_bnet_ModDetails_dtor_ptr;
        if (fn)
            ((void (*)(long long))fn)(b.v15);
    }
    Struct_1412f6ca0_c* c = (Struct_1412f6ca0_c*)sp.ctrl;
    if (c) {
        if (_InterlockedExchangeAdd((volatile long*)&c->useCount, -1) == 1) {
            (*(void (**)(void*))(c->vtbl))(c);
            if (_InterlockedExchangeAdd((volatile long*)&c->weakCount, -1) == 1)
                (*(void (**)(void*))((c->vtbl) + 8))(c);
        }
    }
    crt_security_check_cookie(cookie ^ (unsigned long long)&cookie);
    return self;
}
