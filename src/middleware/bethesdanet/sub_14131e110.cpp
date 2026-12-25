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
extern "C" long long sub_14131e110(long long* a1, long long a2, long long* a3, long long* a4, long long a5, long long a6) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x1B8);
    long long rc = a1[1];
    long long v12 = *a4 ? *a4 + 8 : 0;
    Pair pair;
    __m128i z = _mm_setzero_si128();
    _mm_storeu_si128((__m128i*)&pair, z);
    if (rc) {
        _InterlockedIncrement((volatile long*)(rc + 8));
        rc = a1[1];
    }
    long long v13 = *a3;
    pair.lo = a1[0];
    pair.hi = rc;
    return bnet_ExternalLoginOperation_ctor(mem, &pair, a2, v13, v12, a5, a6);
}
