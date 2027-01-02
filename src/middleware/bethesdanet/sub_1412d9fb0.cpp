// name: bnet::Mods::NewUpdateCollectionPreferenceRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/collection preference)
// sub_1412d9fb0: allocate 0x23040-byte object, copy ref-counted pair from *a1 (AddRef ctrl), call sub_14136ef70.
#include <windows.h>
#include "engine_views.h"
#include <intrin.h>

extern "C" void* (*iat_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_UpdateCollectionPreferenceRequest_ctor(void*, void*, __int64, __int64);  // 14136ef70

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" __int64 sub_1412d9fb0(__int64* sharedRef /* src: GUESS (medium) */, __int64 preferenceQuery /* src: GUESS (medium) */, __int64 callbackRef /* src: GUESS (medium) */) {
    void* obj = iat_143356368(0x23040);
    Pair v;
    v.a = 0;
    v.b = 0;
    CountedObject* p = (CountedObject*)sharedRef[1];
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (CountedObject*)sharedRef[1];
    }
    v.b = p;
    v.a = (void*)*sharedRef;
    return bnet_Mods_UpdateCollectionPreferenceRequest_ctor(obj, &v, preferenceQuery, callbackRef);
}
