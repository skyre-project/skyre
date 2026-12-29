// name: bnet::Account::NewSessionTask_14131eac0  // src: GUESS (confidence: medium) (allocate 0x1b8 object, build (a1[0], a1[1] addref'd) pair on stack, forward to sub_1413aefa0)
#include <intrin.h>
// sub_14131eac0: allocate 0x1b8 object, build (a1[0], a1[1] addref'd) pair on stack, forward to sub_1413aefa0.
#include <windows.h>
#include "global_names.h"  // global names

struct Pair {
    long long lo;
    long long hi;
};

extern "C" char DAT_143356368[];
extern "C" long long bnet_CreateAnonymousOperation_ctor(void* obj, void* pair, long long size, long long list, long long callback);  // 1413aefa0

extern "C" long long sub_14131eac0(long long* a1, long long* a2, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x1b8);
    long long sz = *a2 ? *a2 + 8 : 0;
    Pair v = {0, 0};
    long long rc = a1[1];
    if (rc) {
        _InterlockedIncrement((volatile LONG*)(rc + 8));
        rc = a1[1];
    }
    v.lo = a1[0];
    v.hi = rc;
    return bnet_CreateAnonymousOperation_ctor(obj, &v, sz, list, callback);
}
