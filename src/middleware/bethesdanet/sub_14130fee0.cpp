// name: bnet::Wallet::NewBalanceRequest_14130fee0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client and a flag)
// sub_14130fee0: allocate via IAT ptr, build {a1[0], refcounted a1[1]} pair + flag block, forward to sub_14139d300.
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* DAT_143356368;
extern "C" void* bnet_Wallet_BalanceRequest_ctor_9d300(void* ctx, void* pair, long long key, void* flags, long long contentType);  // 14139d300

namespace {
struct Pair {
    void* a;
    char* b;
};
struct Flags {
    unsigned char v;
    unsigned char one;
};
}

extern "C" void* sub_14130fee0(Pair* sharedSession /* src: GUESS (medium) */, long long* key /* src: GUESS (medium) */, unsigned char* flag /* src: GUESS (medium) */, long long contentType /* src: GUESS (medium) */) {
    void* ctx = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    CountedObject* b = (CountedObject*)sharedSession->b;
    Flags f;
    f.one = 1;
    f.v = *flag;
    Pair v;
    v.a = 0;
    v.b = 0;
    if (b) {
        _InterlockedIncrement((volatile long*)&b->refCount);
        b = (CountedObject*)sharedSession->b;
    }
    void* first = sharedSession->a;
    v.b = (char*)b;
    v.a = first;
    return bnet_Wallet_BalanceRequest_ctor_9d300(ctx, &v, *key, &f, contentType);
}
