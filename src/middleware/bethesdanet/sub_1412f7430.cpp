// name: bnet::Telemetry::SendOperationEvent  // src: GUESS (confidence: low) (builds a temp via FixedString::Assign_OrWarn_1412f5c70/bnet::StartSessionRequest_1412f5e40 with Xtime ticks, releases temp and shared control block, returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f7430: builds a temp via sub_1412f5c70/sub_1412f5e40 with Xtime ticks, releases temp and shared control block, returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

struct Buf;
extern "C" void FixedString_Assign_OrWarn_f5c70(Buf* self, const char* s);  // 1412f5c70
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_SharedOperation_GetUser(long long a, void* out);  // 141305700
extern "C" void bnet_StartSessionRequest_f5e40(long long self, long long, long long v, void* out, long long ticks, long long callback);  // 1412f5e40
extern "C" long long crt_Xtime_get_ticks(void);  // 1415a6ede
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" unsigned long long DAT_1420da488;

namespace {
struct Sp {
    long long p;
    char* c;
};
struct Pair16 {
    long long lo;
    long long hi;
};
__forceinline void release_sp(char* c) {
    if (c) {
        if (_InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)c))(c);
            if (_InterlockedExchangeAdd((volatile long*)(c + 0xC), -1) == 1)
                (*(void (**)(void*))(*(char**)c + 8))(c);
        }
    }
}
struct SpGuard {
    Sp* s;
    ~SpGuard() { release_sp(s->c); }
};
}

extern "C" long long sub_1412f7430(long long self /* src: GUESS (medium) */, long long session /* src: GUESS (low) */, long long text /* src: GUESS (medium) */, long long callback /* src: GUESS (low) */) {
    unsigned long long ck = security_cookie ^ (unsigned long long)&ck;
    long long ret = self;
    {
        Sp out;
        SpGuard guard{&out};
        bnet_SharedOperation_GetUser(session, &out);
        // splitlocal_fix: retail stack record rsp+0x50..0x60 {v13 +0x0, v14 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v13[0x0 + 0x10];
        using slf_v13_t0 = long long;
        slf_v13_t0& payloadText = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);
        static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
        using slf_v13_t1 = long long;
        slf_v13_t1& eventKind = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x8);
        static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
        // (fix 2026-10-27 split-local: retail v15 @rsp+0x60 .. 0x48 bytes (v15, v16, v17, v18 @+0x20, plus the SSO
        //  text buffer at +0x20..+0x48 written by sub_141270740) as ONE object)
        alignas(16) unsigned char slf_v15[0x50];
        Pair16& pair = *reinterpret_cast<Pair16*>(slf_v15);
        long long& sessionPointer = *reinterpret_cast<long long*>(slf_v15 + 0x10);
        long long& sessionBlock = *reinterpret_cast<long long*>(slf_v15 + 0x18);
        unsigned char& hasSession = slf_v15[0x20];
        eventKind = 2;
        pair.lo = 0;
        pair.hi = 0;
        sessionPointer = 0;
        sessionBlock = 0;
        hasSession = 0;
        FixedString_Assign_OrWarn_f5c70((Buf*)&pair, (const char*)text);
        long long ticks = crt_Xtime_get_ticks();
        bnet_StartSessionRequest_f5e40(self, 3, out.p, &payloadText, ticks, callback);
        if (pair.lo) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(pair.lo);
            pair.lo = 0;
            pair.hi = 0;
            sessionPointer = 0;
        }
    }
    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
    return ret;
}
