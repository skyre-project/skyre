// name: bnet::Mods::NewPurchaseRequest_1412d9430  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1412d9430: allocate 0x23040 block, build {p1[0], addref'd p1[1]} pair, forward to sub_1413731a0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_PurchaseRequest_ctor_731a0(void* a, void* b, __int64 c, __int64 d, __int64 e);  // 1413731a0

extern "C" __int64 sub_1412d9430(__int64* sharedRef /* src: GUESS (medium) */, __int64* p2, __int64* p3, __int64 callbackRef /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    __int64 v[2] = {0, 0};
    CountedObject* r10 = (CountedObject*)sharedRef[1];
    if (r10) {
        _InterlockedIncrement((volatile long*)&r10->refCount);
        r10 = (CountedObject*)sharedRef[1];
    }
    v[0] = sharedRef[0];
    v[1] = (__int64)r10;
    return bnet_Mods_PurchaseRequest_ctor_731a0(obj, v, *p2, *p3, callbackRef);
}
