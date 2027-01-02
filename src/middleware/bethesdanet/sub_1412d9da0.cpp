// name: bnet::NewRequest_0x23040_1412d9da0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

// sub_1412d9da0: allocate 0x23040 via IAT pointer, snapshot {a1[0], addref'd a1[1]} and forward to sub_14136d690.
extern "C" __int64 UGCModContentUpdateRequest_ctor(void*, void*, __int64, __int64);  // 14136d690
extern "C" void* DAT_143356368;

struct Pair2 {
    __int64 lo;
    __int64 hi;
};

extern "C" __int64 sub_1412d9da0(__int64* sharedRef /* src: GUESS (medium) */, __int64 a2, __int64 a3) {
    void* obj = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    CountedObject* p = (CountedObject*)sharedRef[1];
    Pair2 v;
    v.lo = 0;
    v.hi = 0;
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (CountedObject*)sharedRef[1];
    }
    __int64 first = *sharedRef;
    v.hi = (__int64)p;
    v.lo = first;
    return UGCModContentUpdateRequest_ctor(obj, &v, a2, a3);
}
