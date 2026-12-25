// name: bnet::Wallet::NewWalletRequest_14130fb00  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a copy of its 16-byte argument)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

extern "C" long long bnet_Wallet_ListWalletsRequest_ctor_9f2e0(void*, void*, void*, void*, long long);  // 14139f2e0
extern "C" char DAT_143356368[];

namespace {
struct P16 {
    long long lo;
    long long hi;
};
}

extern "C" long long sub_14130fb00(long long* a1, void* a2, unsigned char* a3, long long a4) {
    void* blk = (*(void* (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    __m128i loadedVector = _mm_loadu_si128((const __m128i*)a2);
    // splitlocal_fix: retail stack record rsp+0x60..0x62 {v16 +0x0, v17 +0x1} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = unsigned char;
    slf_v16_t0& v16 = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x1, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = unsigned char;
    slf_v16_t1& hasFlag = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x1);
    static_assert(sizeof(slf_v16_t1) <= 0x1, "splitlocal_fix: v17 overruns its retail slot");
    hasFlag = 1;
    v16 = *a3;
    P16 v14;
    v14.lo = 0;
    v14.hi = 0;
    long long hi = a1[1];
    if (hi) {
        _InterlockedIncrement((volatile long*)(hi + 8));
        hi = a1[1];
    }
    long long lo = *a1;
    v14.hi = hi;
    v14.lo = lo;
    return bnet_Wallet_ListWalletsRequest_ctor_9f2e0(blk, &v14, &loadedVector, &v16, a4);
}
