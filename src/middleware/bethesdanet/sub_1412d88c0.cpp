// name: bnet::Mods::NewLookupCollectionRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v1/collection lookup)
// sub_1412d88c0: allocate 0x23040 bytes via the global allocator, then tail-call sub_1413554a0(block, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_UserContent_LookupCollectionRequest_ctor(void* p, long long a, long long b);  // 1413554a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d88c0(long long* a1, long long callback /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_UserContent_LookupCollectionRequest_ctor(requestMem, *a1, callback);
}
