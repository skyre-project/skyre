// name: bnet::Wallet::NewServerlessDebitRequest_141310620  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Wrapper: builds a stack (ptr, refcounted ptr) pair and a flag byte, then calls sub_1413a38e0.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __int64 WalletDebitRequest_ctor(__int64, void*, __int64, __int64, void*, __int64);  // 1413a38e0
extern "C" char DAT_143356368[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141310620(__int64* sharedSession /* src: GUESS (medium) */, __int64* amountRef /* src: GUESS (medium) */, __int64* currencyRef /* src: GUESS (medium) */, char* flag /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    __int64 memory = (*(__int64 (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    __int64 controlBlock = sharedSession[1];
    char ch = *flag;
    // splitlocal_fix: retail stack record rsp+0x50..0x52 {flagCopy +0x0, v17 +0x1} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = char;
    slf_v16_t0& flagCopy = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x1, "splitlocal_fix: flagCopy overruns its retail slot");
    using slf_v16_t1 = char;
    slf_v16_t1& hasFlag = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x1);
    static_assert(sizeof(slf_v16_t1) <= 0x1, "splitlocal_fix: v17 overruns its retail slot");
    hasFlag = 1;
    flagCopy = ch;
    __int64 session[2] = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    __int64 currencyId = *currencyRef;
    __int64 amount = *amountRef;
    session[0] = *sharedSession;
    session[1] = controlBlock;
    return WalletDebitRequest_ctor(memory, session, amount, currencyId, &flagCopy, callback);
}
