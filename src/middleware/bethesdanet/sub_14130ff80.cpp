// name: bnet::Wallet::NewWalletRequest_14130ff80  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with an optional byte)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130ff80_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130ff80_c {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14130ff80_c) == 0xC, "Struct_14130ff80_c layout");
}
// sub_14130ff80: alloc 0x23040 via IAT, snapshot a1 pair (addref), forward to sub_14139d300
extern "C" void* DAT_143356368;
extern "C" long long bnet_Wallet_BalanceRequest_ctor_9d300(void*, void*, long long, void*, long long);  // 14139d300

extern "C" long long sub_14130ff80(long long* a1, long long* a2, char* a3, long long a4) {
    void* obj = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    char buf[2];
    unsigned char f = a3[1];
    buf[1] = f;
    if (f) {
        buf[0] = a3[0];
        a3[1] = 0;
    }
    long long v13[2] = {0, 0};
    Struct_14130ff80_c* c = (Struct_14130ff80_c*)a1[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->unk08);
        c = (Struct_14130ff80_c*)a1[1];
    }
    long long p = *a1;
    long long q = *a2;
    v13[1] = (long long)c;
    v13[0] = p;
    return bnet_Wallet_BalanceRequest_ctor_9d300(obj, v13, q, buf, a4);
}
