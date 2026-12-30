// name: bnet::Mods::NewSetContentOrderRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from its maker, sub_1412e3d20)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d8fd0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d8fd0_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d8fd0_v7) == 0xC, "Struct_1412d8fd0_v7 layout");
}
// sub_1412d8fd0: allocate 0x23040 bytes, build {a1[0], a1[1]} pair (refcount-bump a1[1]), forward to sub_141362350.
extern "C" void* DAT_143356368;
extern "C" long long bnet_Mods_DeleteMediaRequest_ctor(void* obj, void* pair, long long mediaId, long long callback);  // 141362350

extern "C" long long sub_1412d8fd0(long long* sharedRef /* src: GUESS (medium) */, long long mediaId /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    struct Pair {
        long long lo;
        long long hi;
    };
    void* obj = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    Struct_1412d8fd0_v7* controlBlock = (Struct_1412d8fd0_v7*)sharedRef[1];
    Pair p;
    p.lo = 0;
    p.hi = 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d8fd0_v7*)sharedRef[1];
    }
    long long sessionObject = *sharedRef;
    p.hi = (long long)controlBlock;
    p.lo = sessionObject;
    return bnet_Mods_DeleteMediaRequest_ctor(obj, &p, mediaId, callback);
}
