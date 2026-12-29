// name: bnet::NewTitleStorageGetRequest_1412f1730  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// Calls the allocator pointer with size 0x23040, then tail-calls sub_14137f8a0(result, a1, a2).
#include "global_names.h"  // global names
extern "C" long long bnet_TitleStorageRequest_ctor(void* p, long long a, long long b);  // 14137f8a0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long sub_1412f1730(long long a1, long long callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_TitleStorageRequest_ctor(v, a1, callback);
}
