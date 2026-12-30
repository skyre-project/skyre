// name: bnet::Entitlements::NewConsumeRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls allocator (DAT_143356368, 0x23040) and forwards {a1[0], a1[1]} pair with *a2, *a3, a4 to sub_1413d0b20.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long bnet_Entitlements_ConsumeRequest_ctor(void*, void*, long long, long long, long long);  // 1413d0b20
extern "C" void* DAT_143356368;

extern "C" long long sub_1413254f0(long long* source /* src: GUESS (medium) */, long long* entitlementPtr /* src: GUESS (medium) */, long long* callbackRef /* src: GUESS (medium) */, long long a4) {
    void* obj = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    long long copy[2] = {0, 0};
    long long r10 = source[1];
    if (r10) {
        _InterlockedIncrement((volatile long*)(r10 + 8));
        r10 = source[1];
    }
    long long r9 = *callbackRef;
    long long r8 = *entitlementPtr;
    copy[0] = source[0];
    copy[1] = r10;
    return bnet_Entitlements_ConsumeRequest_ctor(obj, copy, r8, r9, a4);
}
