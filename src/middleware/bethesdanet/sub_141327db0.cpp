// name: bnet::Mods::NewStatsRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/stats/)
#include <intrin.h>
// sub_141327db0: allocate 0x23040-byte object, copy {a1[0], AddRef(a1[1])} pair and forward to sub_1413d7540.
#include <windows.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_UgcModsStatsRequest_ctor(void* self, void* pair, long long a2, long long callback);  // 1413d7540

namespace {
struct Pair {
    long long p;
    long long q;
};
}

extern "C" long long sub_141327db0(long long* sharedSession /* src: GUESS (medium) */, long long pair /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
    CountedObject* q = (CountedObject*)sharedSession[1];
    Pair v = {0, 0};
    if (q) {
        _InterlockedIncrement((volatile long*)&q->refCount);
        q = (CountedObject*)sharedSession[1];
    }
    v.q = (long long)q;
    v.p = sharedSession[0];
    return bnet_UgcModsStatsRequest_ctor(mem, &v, pair, callback);
}
