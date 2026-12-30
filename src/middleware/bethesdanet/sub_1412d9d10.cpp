// name: bnet::NewRequest_0x23040_1412d9d10  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d9d10: allocate 0x23040 block, snapshot (a1[0], addref'd a1[1]) pair and forward to sub_14136cc40.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* UGCCollectionRequest_ctor_6cc40(void* a, void* b, long long c, long long d, long long e);  // 14136cc40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412d9d10(unsigned long long* sharedRef /* src: GUESS (medium) */, long long* collectionIdPtr /* src: GUESS (medium) */, long long metadata /* src: GUESS (medium) */, long long body /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    unsigned long long copy[2];
    copy[0] = 0;
    copy[1] = 0;
    if (sharedRef[1]) {
        _InterlockedIncrement((volatile long*)(sharedRef[1] + 8));
    }
    long long collectionId = *collectionIdPtr;
    copy[0] = sharedRef[0];
    copy[1] = sharedRef[1];
    return UGCCollectionRequest_ctor_6cc40(requestMem, copy, collectionId, metadata, body);
}
