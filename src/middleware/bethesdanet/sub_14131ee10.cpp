// name: bnet::Account::NewCredentialsAuthenticateTask  // src: GUESS (confidence: medium) (allocate 0x1B8 block, snapshot (a1[0], addref'd a1[1]) pair, forward to bnet::Account::CredentialsAuthenticateRequest::CredentialsAu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131ee10: allocate 0x1B8 block, snapshot (a1[0], addref'd a1[1]) pair, forward to sub_1413b7260.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long);
extern "C" long long bnet_Account_CredentialsAuthenticateRequest_ctor(void* rcx, void* rdx, long long r8, long long r9,
                                   long long s5, long long s6, long long s7);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14131ee10(long long* sharedSession /* src: GUESS (medium) */, long long* userNamePtr /* src: GUESS (medium) */, long long* passwordPtr /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */,
                                   long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* blk = g_bnet_ModDetails_dtor_pItem(0x1B8);
    long long controlBlock = sharedSession[1];
    long long t = *parentRef;
    long long servicePart = t ? t + 8 : 0;
    __m128i v = _mm_setzero_si128();
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    long long password = *passwordPtr;
    long long userName = *userNamePtr;
    ((long long*)&v)[0] = sharedSession[0];
    ((long long*)&v)[1] = controlBlock;
    return bnet_Account_CredentialsAuthenticateRequest_ctor(blk, &v, userName, password, servicePart, list, callback);
}
