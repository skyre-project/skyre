// name: bnet::Mods::NewUpdateContentStatusRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from error text of UpdateContentRequest, url /ugcmods/v2/content/)
// Allocates 0x23040 bytes, snapshots the ref-counted pair at a1 (addref'd), and forwards to sub_141365fc0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_UpdateContentStatusRequest_ctor(void*, void*, void*, void*);  // 141365fc0

namespace {
struct PairTmp {
    void* x;
    void* y;
};
}

extern "C" long long sub_1412d9680(void** sharedRef /* src: GUESS (medium) */, void* requestSpec /* src: GUESS (medium) */, void* callbackRef /* src: GUESS (medium) */) {
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23040);
    PairTmp v;
    v.x = 0;
    v.y = 0;
    CountedObject* p = (CountedObject*)sharedRef[1];
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (CountedObject*)sharedRef[1];
    }
    v.x = sharedRef[0];
    v.y = p;
    return bnet_Mods_UpdateContentStatusRequest_ctor(alloc, &v, requestSpec, callbackRef);
}
