// name: bnet::Account::NewSessionTask_14131e620  // src: GUESS (confidence: medium) (Allocates 0x1B8 object, builds (a1[0], addref'd a1[1]) pair on stack, forwards to sub_1413c8410)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x1B8 object, builds (a1[0], addref'd a1[1]) pair on stack, forwards to sub_1413c8410.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" __int64 bnet_GameAccountLoginOperation_ctor(void* self, void* pair, __int64 a, __int64 b, void* c, __int64 d, __int64 e);  // 1413c8410

namespace {
struct Pair16 {
    void* lo;
    void* hi;
};
}

extern "C" __int64 sub_14131e620(__int64* sharedSession /* src: GUESS (medium) */, __int64* serviceRef /* src: GUESS (medium) */, __int64* accountRef /* src: GUESS (medium) */, __int64* parentRef /* src: GUESS (medium) */, __int64 list /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(int))g_bnet_ModDetails_dtor_pItem)(0x1b8);
    __int64 owner = *parentRef;
    void* ownerBase = owner ? (void*)(owner + 8) : (void*)0;
    Pair16 pair;
    pair.lo = 0;
    pair.hi = 0;
    __int64 rcx = sharedSession[1];
    if (rcx) {
        _InterlockedIncrement((volatile long*)(rcx + 8));
        rcx = sharedSession[1];
    }
    __int64 r9 = *accountRef;
    __int64 r8 = *serviceRef;
    pair.lo = (void*)sharedSession[0];
    pair.hi = (void*)rcx;
    return bnet_GameAccountLoginOperation_ctor(obj, &pair, r8, r9, ownerBase, list, callback);
}
