// name: bnet::Mods::NewPublishCollectionRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/collection/ publish)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d9350: allocate 0x23040 via IAT ptr, build {a1[0], addref'd a1[1]} pair, forward to sub_141365320
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_PublishCollectionRequest_ctor(void*, void*, long long, long long);  // 141365320

namespace {
struct Pair {
    long long lo;
    long long hi;
};
}

extern "C" long long sub_1412d9350(long long* a1, long long* collectionIdPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23040);
    Pair v;
    v.lo = 0;
    v.hi = 0;
    long long v7 = a1[1];
    if (v7) {
        _InterlockedIncrement((volatile long*)(v7 + 8));
        v7 = a1[1];
    }
    long long v9 = a1[0];
    long long collectionId = collectionIdPtr[0];
    v.hi = v7;
    v.lo = v9;
    return bnet_Mods_PublishCollectionRequest_ctor(alloc, &v, collectionId, callback);
}
