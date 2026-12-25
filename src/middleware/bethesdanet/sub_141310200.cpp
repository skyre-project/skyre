// name: bnet::Wallet::NewServerlessCreditRequest_141310200  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with an optional byte and a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// Wraps a 0x23040 allocation and a refcounted pair, then forwards to sub_1413a2730.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Wallet_ServerlessCreditRequest_ctor_a2730(void*, void*, long long, long long, void*, long long);  // 1413a2730

extern "C" long long sub_141310200(long long* a1, long long* a2, long long* a3, char* a4, long long a5) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long controlBlock = a1[1];
    char ch = *a4;
    // splitlocal_fix: retail stack record rsp+0x50..0x52 {v16 +0x0, v17 +0x1} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = char;
    slf_v16_t0& curCh = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x1, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = char;
    slf_v16_t1& hasFlag = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x1);
    static_assert(sizeof(slf_v16_t1) <= 0x1, "splitlocal_fix: v17 overruns its retail slot");
    long long copy[2] = {0, 0};
    hasFlag = 1;
    curCh = ch;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = a1[1];
    }
    long long amount = *a3;
    long long wallet = *a2;
    copy[0] = *a1;
    copy[1] = controlBlock;
    return bnet_Wallet_ServerlessCreditRequest_ctor_a2730(obj, &copy, wallet, amount, &curCh, a5);
}
