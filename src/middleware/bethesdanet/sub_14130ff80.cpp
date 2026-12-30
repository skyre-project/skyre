// name: bnet::Wallet::NewWalletRequest_14130ff80  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with an optional byte)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130ff80_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130ff80_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130ff80_c) == 0xC, "Struct_14130ff80_c layout");
}
// sub_14130ff80: alloc 0x23040 via IAT, snapshot a1 pair (addref), forward to sub_14139d300
extern "C" void* DAT_143356368;
extern "C" long long bnet_Wallet_BalanceRequest_ctor_9d300(void*, void*, long long, void*, long long);  // 14139d300

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14130ff80(long long* sharedSession /* src: GUESS (medium) */, long long* key /* src: GUESS (medium) */, char* flag /* src: GUESS (medium) */, long long contentType /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    char buf[2];
    unsigned char f = flag[1];
    buf[1] = f;
    if (f) {
        buf[0] = flag[0];
        flag[1] = 0;
    }
    long long sessionPair[2] = {0, 0};
    Struct_14130ff80_c* c = (Struct_14130ff80_c*)sharedSession[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_14130ff80_c*)sharedSession[1];
    }
    long long p = *sharedSession;
    long long q = *key;
    sessionPair[1] = (long long)c;
    sessionPair[0] = p;
    return bnet_Wallet_BalanceRequest_ctor_9d300(obj, sessionPair, q, buf, contentType);
}
