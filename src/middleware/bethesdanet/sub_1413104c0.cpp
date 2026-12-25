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

extern "C" long long sub_1413104c0(long long* a1, long long* a2, long long* a3, char* a4, long long a5) {
    void* v9 = g_bnet_ModDetails_dtor_pItem(0x23040);
    Rec v;
    v.c = *a4;
    v.d = 1;
    v.a = 0;
    v.b = 0;
    long long controlBlock = a1[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = a1[1];
    }
    long long r9 = *a3;
    long long r8 = *a2;
    v.a = a1[0];
    v.b = controlBlock;
    return bnet_Wallet_ServerlessDebitRequest_ctor(v9, &v, r8, r9, &v.c, a5);
}
