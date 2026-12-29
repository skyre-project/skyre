// name: bnet::Mods::NewCreateContentRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x23040 via IAT pointer, copies a1 pair (addref'd second qword) into a temp, forwards to sub_14134f820.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_CreateContentRequest_ctor(void*, void*, long long, long long);  // 14134f820

namespace {
struct Pair16 {
    long long lo;
    long long hi;
};
}

extern "C" long long sub_1412d84d0(long long* a1, long long contentInfo /* src: GUESS (medium) */, long long a3) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long r9 = a1[1];
    Pair16 pair;
    pair.lo = 0;
    pair.hi = 0;
    if (r9) {
        _InterlockedIncrement((volatile long*)(r9 + 8));
        r9 = a1[1];
    }
    long long v9 = *a1;
    pair.hi = r9;
    pair.lo = v9;
    return bnet_Mods_CreateContentRequest_ctor(p, &pair, contentInfo, a3);
}
