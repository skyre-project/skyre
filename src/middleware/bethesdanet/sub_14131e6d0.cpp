// name: bnet::NewObject_0x1B8_14131e6d0  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes and constructs the operation with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" long long bnet_GameCodeLoginOperation_ctor(void*, void*, unsigned long long, unsigned long long, long long, long long);  // 1413b2530
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long sub_14131e6d0(long long* sharedSession /* src: GUESS (medium) */, long long* serviceRef /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x1b8);
    long long r9 = parentRef[0] ? parentRef[0] + 8 : 0;
    long long copy[2] = {0, 0};
    long long rc = sharedSession[1];
    if (rc) {
        _InterlockedIncrement((volatile long*)(rc + 8));
        rc = sharedSession[1];
    }
    copy[0] = sharedSession[0];
    copy[1] = rc;
    return bnet_GameCodeLoginOperation_ctor(p, copy, serviceRef[0], r9, list, callback);
}
