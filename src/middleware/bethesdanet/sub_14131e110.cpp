// name: bnet::Account::NewSessionTask_14131e110  // src: GUESS (confidence: medium) (Allocates 0x1B8 bytes, snapshots a1's {ptr,refblock} with addref, forwards to sub_1413c8ea0)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_ExternalLoginOperation_ctor(void*, void*, long long, long long, long long, long long, long long);  // 1413c8ea0

namespace {
struct Pair {
    long long lo;
    long long hi;
};
}

// Allocates 0x1B8 bytes, snapshots a1's {ptr,refblock} with addref, forwards to sub_1413c8ea0.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14131e110(long long* sharedSession /* src: GUESS (medium) */, long long account /* src: GUESS (medium) */, long long* tokenRef /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x1B8);
    long long rc = sharedSession[1];
    long long service = *parentRef ? *parentRef + 8 : 0;
    Pair pair;
    __m128i z = _mm_setzero_si128();
    _mm_storeu_si128((__m128i*)&pair, z);
    if (rc) {
        _InterlockedIncrement((volatile long*)(rc + 8));
        rc = sharedSession[1];
    }
    long long token = *tokenRef;
    pair.lo = sharedSession[0];
    pair.hi = rc;
    return bnet_ExternalLoginOperation_ctor(mem, &pair, account, token, service, list, callback);
}
