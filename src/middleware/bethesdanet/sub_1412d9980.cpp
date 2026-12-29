// name: bnet::Mods::NewContentSearchRequest_1412d9980  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(int);
extern "C" __int64 bnet_ContentSearchRequest_ctor(void*, unsigned int, __int64, __int64);  // 141369110

// Allocates 0x23040 bytes via the IAT allocator and forwards to sub_141369110.
extern "C" __int64 sub_1412d9980(unsigned int* a1, __int64 filter /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_ContentSearchRequest_ctor(v, *a1, filter, callback);
}
