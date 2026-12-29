// name: bnet::Account::MakeSessionTask_14131bef0  // src: GUESS (confidence: medium) (allocate 0x1B8 object, build 3 refcounted arg pairs, construct via sub_1413c78a0, store result and vtable into a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131bef0: allocate 0x1B8 object, build 3 refcounted arg pairs, construct via sub_1413c78a0, store result and vtable into a1.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int (*DAT_143356368)(unsigned int);
extern "C" void* bnet_GameAccountExternalLinkResolveOperation_ctor(long long, void*, void*, void*, unsigned long long, unsigned long long, unsigned long long);  // 1413c78a0
extern "C" void* bnet_DeleteObject_1d5b0(void* p);  // 14131d5b0

extern "C" void* sub_14131bef0(void* a1, long long* a2, long long* a3, long long* a4, long long* a5, unsigned long long list /* src: GUESS (medium) */, unsigned long long callback /* src: GUESS (medium) */) {
    int memory = g_bnet_ModDetails_dtor_pItem(0x1b8);
    unsigned long long accountCopy[2] = {0, 0};
    long long r11 = *a5;
    long long ownerBase = r11 ? r11 + 8 : 0;
    long long accountBlock = a4[1];
    if (accountBlock) {
        _InterlockedIncrement((volatile long*)(accountBlock + 8));
        accountBlock = a4[1];
    }
    long long accountObject = a4[0];
    accountCopy[1] = accountBlock;
    accountCopy[0] = accountObject;
    unsigned long long gameSession[2] = {0, 0};
    long long gameSessionBlock = a3[1];
    if (gameSessionBlock) {
        _InterlockedIncrement((volatile long*)(gameSessionBlock + 8));
        gameSessionBlock = a3[1];
    }
    long long gameSessionObject = a3[0];
    gameSession[1] = gameSessionBlock;
    gameSession[0] = gameSessionObject;
    unsigned long long copy[2] = {0, 0};
    long long sessionBlock = a2[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)(sessionBlock + 8));
        sessionBlock = a2[1];
    }
    copy[0] = a2[0];
    copy[1] = sessionBlock;
    ((void**)a1)[0] = bnet_GameAccountExternalLinkResolveOperation_ctor(memory, copy, gameSession, accountCopy, ownerBase, list, callback);
    ((void**)a1)[1] = (void*)bnet_DeleteObject_1d5b0;
    return a1;
}
