// name: bnet::Wallet::NewListWalletsRequest_14130fcf0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14130fcf0: allocate 0x23040 block, snapshot a1 pair (addref), forward to sub_14139f530.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* bnet_Wallet_ListWalletsRequest_ctor_9f530(void* a, void* b, void* c, void* d, void* e);  // 14139f530
extern "C" void* DAT_143356368;

namespace {
struct Pair {
    void* a;
    void* b;
};
struct Loc {
    char v;
    char f;
};
}

extern "C" void* sub_14130fcf0(long long* a1, void* a2, unsigned char* a3, void* a4) {
    void* p = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    Loc loc;
    loc.f = a3[1];
    if (loc.f) {
        loc.v = a3[0];
        a3[1] = 0;
    }
    long long controlBlock = a1[1];
    Pair pair = *(Pair*)a2;
    Pair copy = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = a1[1];
    }
    long long sessionObject = a1[0];
    copy.b = (void*)controlBlock;
    copy.a = (void*)sessionObject;
    return bnet_Wallet_ListWalletsRequest_ctor_9f530(p, &copy, &pair, &loc.v, a4);
}
