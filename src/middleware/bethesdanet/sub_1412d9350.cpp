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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1412d9350(long long* sharedRef /* src: GUESS (high) */, long long* collectionIdPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23040);
    Pair v;
    v.lo = 0;
    v.hi = 0;
    long long controlBlock = sharedRef[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    long long sharedTarget = sharedRef[0];
    long long collectionId = collectionIdPtr[0];
    v.hi = controlBlock;
    v.lo = sharedTarget;
    return bnet_Mods_PublishCollectionRequest_ctor(alloc, &v, collectionId, callback);
}
