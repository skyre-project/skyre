// name: bnet::Mods::NewGetContentStatsRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from key time_series)
// sub_1412d87a0: allocate 0x23040-byte object via DAT allocator, copy ref-counted pair from *a1, forward to sub_141352c20.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d87a0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d87a0_p1 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d87a0_p1) == 0xC, "Struct_1412d87a0_p1 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_GetStatsTimeSeriesRequest_ctor(void* obj, void* pair, long long query, long long callback);  // 141352c20

namespace {
struct Pair16 {
    long long lo;
    long long hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d87a0(long long* sharedRef /* src: GUESS (medium) */, long long query /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d87a0_p1* controlBlock = (Struct_1412d87a0_p1*)sharedRef[1];
    Pair16 pr = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d87a0_p1*)sharedRef[1];
    }
    long long sharedTarget = *sharedRef;
    pr.hi = (long long)controlBlock;
    pr.lo = sharedTarget;
    return bnet_Mods_GetStatsTimeSeriesRequest_ctor(obj, &pr, query, callback);
}
