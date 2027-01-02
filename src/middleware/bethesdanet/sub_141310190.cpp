// name: bnet::NewRequest_0x23040_141310190  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// Allocate 0x23040 bytes, snapshot {a1[0], a1[1]} (AddRef'd), and forward to sub_1413a0860.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long MtxPurchaseRequest_ctor(void*, void*, long long, long long);  // 1413a0860

extern "C" long long sub_141310190(long long* sharedSession /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */, long long a3) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    struct Pair {
        long long a;
        long long b;
    };
    Pair v;
    v.a = 0;
    v.b = 0;
    CountedObject* r = (CountedObject*)sharedSession[1];
    if (r) {
        _InterlockedIncrement((volatile long*)&r->refCount);
        r = (CountedObject*)sharedSession[1];
    }
    long long first = *sharedSession;
    v.b = (long long)r;
    v.a = first;
    return MtxPurchaseRequest_ctor(p, &v, entry, a3);
}
