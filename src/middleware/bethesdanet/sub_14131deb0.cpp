// name: bnet::NewObject_0x1B8_14131deb0  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes and constructs the operation with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x1B8 bytes, builds a {ptr, refcount-owner} pair on the stack and forwards to sub_1413b1120.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" long long bnet_ClaimSessionOperation_ctor(void*, void*, long long, long long, long long, long long);  // 1413b1120
extern "C" void* DAT_143356368;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14131deb0(long long* sharedSession /* src: GUESS (medium) */, long long* tokenRef /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* r10 = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x1b8);
    long long n = *parentRef;
    long long r9 = n ? n + 8 : 0;
    __m128i z = _mm_setzero_si128();
    long long copy[2];
    _mm_storeu_si128((__m128i*)copy, z);
    long long c = sharedSession[1];
    if (c) {
        _InterlockedIncrement((volatile long*)(c + 8));
        c = sharedSession[1];
    }
    long long sessionCopy = sharedSession[0];
    copy[0] = sessionCopy;
    copy[1] = c;
    return bnet_ClaimSessionOperation_ctor(r10, copy, *tokenRef, r9, list, callback);
}
