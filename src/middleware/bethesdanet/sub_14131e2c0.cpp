// name: bnet::Account::NewSessionTask_14131e2c0  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes, builds two ref-counted pairs from a1/a2, and forwards to sub_1413c99e0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131e2c0: allocates 0x1B8 bytes, builds two ref-counted pairs from a1/a2, and forwards to sub_1413c99e0.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_GameAccountExternalLinkOperation_ctor(void* a, void* b, void* c, __int64 d, void* e, void* f, void* g);  // 1413c99e0

namespace {
struct P16 {
    __int64 lo;
    __int64 hi;
};
union Pair16 {
    __m128i m;
    P16 p;
};
}

extern "C" __int64 sub_14131e2c0(__int64* a1, __int64* a2, __int64 account /* src: GUESS (medium) */, __int64* a4, void* list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1B8);
    unsigned __int64 t = *a4;
    void* ownerBase = t ? (void*)(t + 8) : (void*)0;

    Pair16 pair;
    pair.m = _mm_setzero_si128();
    if (a2[1]) {
        _InterlockedIncrement((volatile long*)(a2[1] + 8));
    }
    pair.p.hi = a2[1];
    pair.p.lo = a2[0];
    // note: lo/hi stored in asm order: [0x40]=a2[0], [0x48]=a2[1]

    Pair16 copy;
    copy.m = _mm_setzero_si128();
    if (a1[1]) {
        _InterlockedIncrement((volatile long*)(a1[1] + 8));
    }
    copy.p.lo = a1[0];
    copy.p.hi = a1[1];

    return bnet_GameAccountExternalLinkOperation_ctor(obj, &copy, &pair, account, ownerBase, list, callback);
}
