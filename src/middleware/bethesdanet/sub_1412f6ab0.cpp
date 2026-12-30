// name: bnet::Telemetry::SendEvent_1412f6ab0  // src: GUESS (confidence: low) (obtain shared ctrl pair via bnet::SharedOperation::GetSession, run bnet::StartSessionRequest_1412f5e40 with a timed ctx, invoke optional DAT_143356370(ctx.v15))
// sub_1412f6ab0: obtain shared ctrl pair via sub_141305700, run sub_1412f5e40 with a timed ctx, invoke optional DAT_143356370(ctx.v15), then release the ctrl pair.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void bnet_SharedOperation_GetUser(void* a, void* out);  // 141305700
extern "C" void bnet_StartSessionRequest_f5e40(void* a, long long z, void* obj, void* ctx, long long ticks, void* callback);  // 1412f5e40
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct SP {
    long long obj;
    volatile long* ctrl;
};
struct Frame {
    int state;
    int pad;
    SP sp;
};
struct Ctx {
    char head[8];
    long long v14;
    long long v15;
    long long v16;
    __m128i v17;
    unsigned char v18;
};
struct SPGuard {
    Frame* f;
    ~SPGuard() {
        volatile long* c = f->sp.ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                void** vt = *(void***)c;
                ((void (*)(volatile long*))vt[0])(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1) {
                    void** vt2 = *(void***)c;
                    ((void (*)(volatile long*))vt2[1])(c);
                }
            }
        }
    }
};
}

extern "C" long long sub_1412f6ab0(long long self /* src: GUESS (medium) */, long long a2, void* callback /* src: GUESS (medium) */) {
    Frame f;
    SPGuard g = {&f};
    f.state = 0;
    bnet_SharedOperation_GetUser((void*)a2, &f.sp);
    long long obj = f.sp.obj;
    Ctx c;
    c.v15 = 0;
    c.v17 = _mm_setzero_si128();
    c.v18 = 0;
    c.v16 = 0;
    c.v14 = 1;
    long long ticks = crt_Xtime_get_ticks();
    bnet_StartSessionRequest_f5e40((void*)self, 0, (void*)obj, &c, ticks, callback);
    f.state = 2;
    if (c.v15 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(c.v15);
    long long r = self;
    return r;
}
