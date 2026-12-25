// name: bnet::Wallet::NewServerlessCreditRequest_141310360  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with an optional byte and a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_141310360: allocate via DAT_143356368, build {a1[0], a1[1]} pair on stack with refcount bump, forward to sub_1413a2990.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Wallet_ServerlessCreditRequest_ctor_a2990(void* obj, void* pair, __int64 r8, __int64 r9, void* flag, __int64 a6);  // 1413a2990

extern "C" __int64 sub_141310360(__int64* a1, __int64* a2, __int64* a3, char* a4, __int64 a5) {
    struct P {
        __int64 a;
        __int64 b;
    };
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    __int64 controlBlock = a1[1];
    char ch = *a4;
    // splitlocal_fix: retail stack record rsp+0x50..0x52 {v16 +0x0, v17 +0x1} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = char;
    slf_v16_t0& v16 = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x1, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = char;
    slf_v16_t1& hasFlag = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x1);
    static_assert(sizeof(slf_v16_t1) <= 0x1, "splitlocal_fix: v17 overruns its retail slot");
    hasFlag = 1;
    v16 = ch;
    P v15 = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = a1[1];
    }
    __int64 amount = *a3;
    __int64 wallet = *a2;
    v15.a = *a1;
    v15.b = controlBlock;
    (void)hasFlag;
    return bnet_Wallet_ServerlessCreditRequest_ctor_a2990(memory, &v15, wallet, amount, &v16, a5);
}
