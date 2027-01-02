// name: bnet::Mods::NewDeleteReleaseNotesRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from next to CreateReleaseNotesRequest)
// Allocates 0x23040 bytes, snapshots the (ptr, owner) pair from *a1 with an addref, and forwards to sub_1413522b0.
#include <intrin.h>
#include "engine_views.h"

extern "C" void* (*alloc_143356368)(unsigned int size);
extern "C" long long bnet_Mods_DeleteContentRequest_ctor(void* mem, void* pair, long long a, long long b);  // 1413522b0

extern "C" long long sub_1412d8640(long long* sharedRef /* src: GUESS (medium) */, long long* contentIdPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    struct Pair {
        long long a;
        long long b;
    } v;
    void* mem = alloc_143356368(0x23040);
    v.a = 0;
    v.b = 0;
    CountedObject* p = (CountedObject*)sharedRef[1];
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (CountedObject*)sharedRef[1];
    }
    long long x = *contentIdPtr;
    v.b = (long long)p;
    v.a = sharedRef[0];
    return bnet_Mods_DeleteContentRequest_ctor(mem, &v, x, callback);
}
