// name: bnet::Entitlements::NewRequest_141325660  // src: GUESS (confidence: low) (makes a new request by sub_1413cd9f0)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" long long bnet_Entitlements_SearchRequest_ctor_cd9f0(void*, void*, long long, long long);  // 1413cd9f0
extern "C" long long sub_141325660(long long* sharedSession /* src: GUESS (medium) */, long long options /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    struct Pair {
        long long p;
        long long q;
    };
    void* (*alloc)(unsigned int) = (void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem;
    void* memory = alloc(0x23040);
    long long controlBlock = sharedSession[1];
    Pair pair;
    pair.p = 0;
    pair.q = 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    long long sessionObject = *sharedSession;
    pair.q = controlBlock;
    pair.p = sessionObject;
    return bnet_Entitlements_SearchRequest_ctor_cd9f0(memory, &pair, options, callback);
}
