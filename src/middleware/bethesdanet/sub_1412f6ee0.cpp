// name: bnet::Telemetry::SendEvent_1412f6ee0  // src: GUESS (confidence: low) (builds a 0x38-byte out-block, calls bnet::SharedOperation::GetSession/bnet::StartSessionRequest_1412f5e40, releases the refcounted result)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1412f6ee0: builds a 0x38-byte out-block, calls sub_141305700/sub_1412f5e40, releases the refcounted result, runs optional cleanup hook; /GS-style cookie check.
extern "C" void bnet_SharedOperation_GetUser(void* a, void* out);  // 141305700
extern "C" long long crt_Xtime_get_ticks(void);  // 1415a6ede
extern "C" void bnet_StartSessionRequest_f5e40(void* self, long long, long long h, void* out, long long ticks, void* callback);  // 1412f5e40
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Blk {
    void* p;
    long long w58;
    long long w60;
    long long w68;
    unsigned long long w70;
    unsigned long long w78;
    unsigned char b80;
};
struct Obj {
    void** vt;
    volatile long rc;
    volatile long wc;
};
}

extern "C" void* sub_1412f6ee0(void* object /* src: GUESS (low) */, void* a2, void* callback /* src: GUESS (medium) */) {
    unsigned long long cookie = security_cookie ^ (unsigned long long)&cookie;
    long long result;
    Obj* controlBlock;
    Blk b;
    b.w60 = 0;
    b.w70 = 0;
    b.w78 = 0;
    b.b80 = 0;
    b.w68 = 0;
    b.w58 = 2;
    bnet_SharedOperation_GetUser(a2, &result);
    long long ticks = crt_Xtime_get_ticks();
    bnet_StartSessionRequest_f5e40(object, 1, result, &b, ticks, callback);
    controlBlock = (Obj*)b.p;
    if (controlBlock) {
        if (_InterlockedExchangeAdd(&controlBlock->rc, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(&controlBlock->wc, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    if (b.w60 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(b.w60);
    void* ret = object;
    crt_security_check_cookie(cookie ^ (unsigned long long)&cookie);
    return ret;
}
