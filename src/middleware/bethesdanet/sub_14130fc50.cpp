// name: bnet::Wallet::NewListWalletsRequest_14130fc50  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client, a value and a flag)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14130fc50: allocates 0x23040-byte block, builds {ptr,refcount} pair + value/flag copies, forwards to sub_14139f530.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130fc50_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130fc50_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130fc50_v9) == 0xC, "Struct_14130fc50_v9 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Wallet_ListWalletsRequest_ctor_9f530(void*, void*, void*, void*, __int64);  // 14139f530

namespace {
struct alignas(16) Q128 {
    unsigned long long lo, hi;
};
}

extern "C" __int64 sub_14130fc50(__int64* sharedSession /* src: GUESS (medium) */, Q128* a2, char* flag /* src: GUESS (medium) */, __int64 a4) {
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_14130fc50_v9* hi = (Struct_14130fc50_v9*)sharedSession[1];
    char ch = *flag;
    Q128 systems = *a2;
    // splitlocal_fix: retail stack record rsp+0x60..0x62 {v16 +0x0, v17 +0x1} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = char;
    slf_v16_t0& curCh = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x1, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = char;
    slf_v16_t1& hasFlag = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x1);
    static_assert(sizeof(slf_v16_t1) <= 0x1, "splitlocal_fix: v17 overruns its retail slot");
    hasFlag = 1;
    curCh = ch;
    Q128 copy = {0, 0};
    if (hi) {
        _InterlockedIncrement((volatile long*)&hi->refCount);
        hi = (Struct_14130fc50_v9*)sharedSession[1];
    }
    __int64 lo = *sharedSession;
    copy.hi = (unsigned long long)hi;
    copy.lo = lo;
    return bnet_Wallet_ListWalletsRequest_ctor_9f530(alloc, &copy, &systems, &curCh, a4);
}
