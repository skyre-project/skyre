// name: bnet::Mods::NewReviewContentRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d9bc0: allocate 0x23040 block, AddRef a1[1], forward {a1[0],a1[1]} pair plus a2/a3 to sub_14136bbb0
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "engine_views.h"

typedef void* (*AllocFn)(unsigned int);
extern "C" AllocFn DAT_143356368;
extern "C" __int64 bnet_ReviewContentRequest_ctor(void* self, void* pair, __int64 contentId, __int64 callback);  // 14136bbb0

extern "C" __int64 sub_1412d9bc0(__int64* sharedRef /* src: GUESS (medium) */, __int64 contentId /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    struct Pair {
        __int64 lo;
        __int64 hi;
    };
    Pair v;
    v.lo = 0;
    v.hi = 0;
    CountedObject* controlBlock = (CountedObject*)sharedRef[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (CountedObject*)sharedRef[1];
    }
    __int64 sessionObject = sharedRef[0];
    v.hi = (__int64)controlBlock;
    v.lo = sessionObject;
    return bnet_ReviewContentRequest_ctor(obj, &v, contentId, callback);
}
