// name: bnet::NewObject_0x1B8_14131cac0  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes and constructs the operation with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131cac0: cloned from sub_14131c540 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14131cac0: alloc 0x1B8 via IAT, build {a2[0], ctrl++} pair on stack, construct object via sub_1413cadd0 into a1[0..1].
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* bnet_ResumeSessionOperation_ctor(void*, void*, long long, long long, long long, long long);  // 1413cadd0
extern "C" void* bnet_DeleteObject_1d8f0(void* p);  // 14131d8f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14131cac0(void** out /* src: GUESS (medium) */, long long* sharedSession /* src: GUESS (medium) */, long long* tokenRef /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* requestMem = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x1b8);
    long long controlBlock = sharedSession[1];
    long long p = *parentRef;
    long long service = p ? p + 8 : 0;
    __m128i z = _mm_setzero_si128();
    struct Pair {
        long long lo;
        long long hi;
    } pair;
    _mm_storeu_si128((__m128i*)&pair, z);
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    long long token = *tokenRef;
    pair.lo = sharedSession[0];
    pair.hi = controlBlock;
    out[0] = bnet_ResumeSessionOperation_ctor(requestMem, &pair, token, service, list, callback);
    out[1] = (void*)bnet_DeleteObject_1d8f0;
    return out;
}
