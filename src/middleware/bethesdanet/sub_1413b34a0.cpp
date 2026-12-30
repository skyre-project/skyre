// name: bnet::Operation::New_FromPair  // src: GUESS (confidence: low) (allocate 0x68 object, move pair from a1 into builder Operation::Operation, release holder and functor)
// sub_1413b34a0: allocate 0x68 object, move pair from a1 into builder sub_1414359b0, release holder and functor.
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char* Operation_ctor(char* self, unsigned long long* session, unsigned long long* unk50, char* callback);  // 1414359b0
extern "C" char DAT_141ae7b00[];
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(__int64);

namespace {
struct Fn {
    void* vt;
    __int64 ctx;
    void (*cb)(__int64);
    ~Fn() {
        if (cb) cb(ctx);
    }
};
struct Frame {
    char p0[0x20];
    __int64 lo;
    __int64 hi;
    char p1[0x10];
    Fn fn;
    char p2[0x60];
    __int64 m_b8;
    char p3[8];
    __int64 m_c8;
    __int64 h0;
    __int64 h1;
    __int64 v0;
    __int64 v1;
    unsigned char f0;
    char p4[0x1ff];
    __int64 m2f0;
    unsigned char f2f8;
};
}

extern "C" __int64 sub_1413b34a0(__int64* sessionPair /* src: GUESS (medium) */, __int64 a2) {
    Frame f;
    void* obj = g_bnet_ModDetails_dtor_pItem(0x68);
    f.fn.ctx = 0;
    f.fn.cb = nullptr;
    f.m_b8 = -1;
    f.m_c8 = 0;
    f.h0 = 0;
    f.h1 = 0;
    f.v0 = 0;
    f.v1 = 0;
    f.f0 = 0;
    f.h1 = 0;
    f.m2f0 = 0;
    f.f2f8 = 0;
    f.fn.vt = bnet_Callback_void_t_Message_vftable;
    f.lo = sessionPair[0];
    f.hi = sessionPair[1];
    sessionPair[0] = 0;
    sessionPair[1] = 0;
    char* r = Operation_ctor((char*)obj, (unsigned long long*)&f.lo,
                             (unsigned long long*)a2, (char*)&f.fn);
    __int64 res = (__int64)r;
    if (f.h0) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(f.h0);
        f.h0 = 0;
        f.h1 = 0;
        f.v0 = 0;
    }
    return res;
}
