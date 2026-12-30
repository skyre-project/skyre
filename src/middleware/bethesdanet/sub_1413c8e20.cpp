// name: bnet::Session::NewGameAccountExternalAuthRequest_1413c8e20  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/external-login)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413c8e20: fetch object via DAT_143356368(0x23048), copy *a3/*a4/*a2 into locals, forward to sub_141437ab0.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Session_GameAccountExternalAuthRequest_ctor(void* p, void* a1, __int64 v10, int* pv13, __int64 v12, __int64 callback);  // 141437ab0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413c8e20(__int64 a1, __int64* tokenPtr /* src: GUESS (medium) */, int* providerPtr /* src: GUESS (medium) */, __int64* a4, __int64 callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23048);
    // splitlocal_fix: retail stack record rsp+0x40..0x45 {v13 +0x0, v14 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x0 + 0x10];
    using slf_v13_t0 = int;
    slf_v13_t0& provider = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = char;
    slf_v13_t1& isLogin = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x4);
    static_assert(sizeof(slf_v13_t1) <= 0x1, "splitlocal_fix: v14 overruns its retail slot");
    provider = *providerPtr;
    __int64 account = *a4;
    __int64 token = *tokenPtr;
    isLogin = 1;
    (void)isLogin;
    return bnet_Session_GameAccountExternalAuthRequest_ctor(p, (void*)a1, token, &provider, account, callback);
}
