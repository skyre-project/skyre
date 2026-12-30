// name: bnet::NewRequest_0x23040_1412d8e20  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1412d8e20: allocate 0x23040 block, add-ref a1[1], pack {a1[0],a1[1]} and forward to sub_14135f330.
extern "C" char DAT_143356368[];
extern "C" long long BookmarkRequest_ctor(void*, void*, long long, long long);  // 14135f330

extern "C" long long sub_1412d8e20(long long* sharedRef /* src: GUESS (medium) */, long long a2, long long a3) {
    void* p = ((void* (*)(unsigned int))(*(void**)g_bnet_ModDetails_dtor_pItem))(0x23040);
    long long controlBlock = sharedRef[1];
    long long v[2] = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    long long sessionObject = *sharedRef;
    v[1] = controlBlock;
    v[0] = sessionObject;
    return BookmarkRequest_ctor(p, v, a2, a3);
}
