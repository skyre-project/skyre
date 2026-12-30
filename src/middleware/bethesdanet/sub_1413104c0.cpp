// name: bnet::Wallet::NewServerlessDebitRequest_1413104c0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates via DAT_143356368(0x23040), builds a stack record {a1[0], a1[1] (addref'd), *a4, 1}, and forwards to sub_1413a3680.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Wallet_ServerlessDebitRequest_ctor(void*, void*, long long, long long, void*, long long);  // 1413a3680

namespace {
struct Rec {
    long long a;
    long long b;
    char pad[0x10];
    char c;
    char d;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413104c0(long long* sharedSession /* src: GUESS (medium) */, long long* walletRef /* src: GUESS (medium) */, long long* amountRef /* src: GUESS (medium) */, char* flag /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    Rec v;
    v.c = *flag;
    v.d = 1;
    v.a = 0;
    v.b = 0;
    long long controlBlock = sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    long long r9 = *amountRef;
    long long r8 = *walletRef;
    v.a = sharedSession[0];
    v.b = controlBlock;
    return bnet_Wallet_ServerlessDebitRequest_ctor(requestMem, &v, r8, r9, &v.c, source);
}
