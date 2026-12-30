// name: bnet::Wallet::NewServerlessCreditRequest_141310200  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with an optional byte and a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// Wraps a 0x23040 allocation and a refcounted pair, then forwards to sub_1413a2730.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Wallet_ServerlessCreditRequest_ctor_a2730(void*, void*, long long, long long, void*, long long);  // 1413a2730

extern "C" long long sub_141310200(long long* sharedSession /* src: GUESS (medium) */, long long* walletRef /* src: GUESS (medium) */, long long* amountRef /* src: GUESS (medium) */, char* flag /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long controlBlock = sharedSession[1];
    char ch = *flag;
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
        controlBlock = sharedSession[1];
    }
    long long amount = *amountRef;
    long long wallet = *walletRef;
    copy[0] = *sharedSession;
    copy[1] = controlBlock;
    return bnet_Wallet_ServerlessCreditRequest_ctor_a2730(obj, &copy, wallet, amount, &curCh, source);
}
