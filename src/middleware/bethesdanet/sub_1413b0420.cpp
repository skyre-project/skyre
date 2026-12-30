// name: bnet::Session::NewAnonymousAuthRequest_1413b0420  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /login/anonymous)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b0420_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b0420_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b0420_v7) == 0xC, "Struct_1413b0420_v7 layout");
}
// Allocates 0x23048-byte object, builds {a1[0], a1[1]} pair (AddRef on a1[1]), forwards to sub_141434fd0.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Session_AnonymousAuthRequest_ctor(void*, void*, long long, long long);  // 141434fd0

namespace {
struct PairRef {
    long long lo;
    long long hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413b0420(long long* sessionPair /* src: GUESS (medium) */, long long* tokenRef /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23048);
    PairRef pairRef;
    pairRef.lo = 0;
    pairRef.hi = 0;
    Struct_1413b0420_v7* controlBlock = (Struct_1413b0420_v7*)sessionPair[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1413b0420_v7*)sessionPair[1];
    }
    long long sessionObject = *sessionPair;
    long long tokenId = *tokenRef;
    pairRef.hi = (long long)controlBlock;
    pairRef.lo = sessionObject;
    return bnet_Session_AnonymousAuthRequest_ctor(obj, &pairRef, tokenId, callback);
}
