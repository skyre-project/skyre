// name: bnet::Telemetry::SendLogin  // src: GUESS (confidence: low) (builds a local request blob, calls bnet::StartSessionRequest_1412f5e40 with a timestamp, releases the held ref-counted object, returns a1)
// sub_1412f7310: builds a local request blob, calls sub_1412f5e40 with a timestamp, releases the held ref-counted object, returns a1.
#include <windows.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void bnet_SharedOperation_GetUser(__int64 a, void* out);  // 141305700
extern "C" unsigned long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void bnet_StartSessionRequest_f5e40(__int64 self, long long, void* p, void* blob, unsigned long long ticks, unsigned long long callback);  // 1412f5e40
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {

struct Obj {
    void** vt;
    volatile long rc1;
    volatile long rc2;
};

struct Sp {
    void* p;
    Obj* ctrl;
};

struct Blob {
    unsigned long long v11;
    unsigned long long v12;
    __m128i v13;
    __m128i v14;
    unsigned char flag;
};

struct Rel {
    Obj* o;
    Rel(Obj* x) : o(x) {}
    __forceinline ~Rel() {
        if (o) {
            if (_InterlockedExchangeAdd(&o->rc1, -1) == 1) {
                ((void (*)(void*))o->vt[0])(o);
                if (_InterlockedExchangeAdd(&o->rc2, -1) == 1)
                    ((void (*)(void*))o->vt[1])(o);
            }
        }
    }
};

}  // namespace

extern "C" __int64 sub_1412f7310(__int64 self /* src: GUESS (medium) */, __int64 session /* src: GUESS (low) */, unsigned long long callback /* src: GUESS (low) */) {
    Sp sp;
    bnet_SharedOperation_GetUser(session, &sp);
    Rel rel(sp.ctrl);
    Blob b;
    b.v13.m128i_u64[0] = 0;
    b.v14 = _mm_setzero_si128();
    b.flag = 0;
    b.v13.m128i_u64[1] = 0;
    b.v12 = 2;
    unsigned long long ticks = crt_Xtime_get_ticks();
    bnet_StartSessionRequest_f5e40(self, 2, sp.p, &b.v11, ticks, callback);
    if (b.v13.m128i_u64[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(b.v13.m128i_u64[0]);
        b.v13 = _mm_setzero_si128();
        b.v14.m128i_u64[0] = 0;
    }
    return self;
}
