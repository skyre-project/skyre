// name: bnet::NewStreamRequest_1412ee290  // src: GUESS (confidence: medium) (allocates 0x11f0 bytes and constructs the request; class as in its named functions)
// sub_1412ee290: allocate 0x11F0 bytes via the allocator pointer, then forward to sub_141374ea0 with dereferenced args
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_StreamRequest_ctor_74ea0(void* p, void* self, long long x, long long y, long long z, long long w);  // 141374ea0

extern "C" long long sub_1412ee290(void* self /* src: GUESS (medium) */, long long* a2, long long* a3, long long* a4, long long a5) {
    void* r = g_bnet_ModDetails_dtor_pItem(0x11F0);
    return bnet_StreamRequest_ctor_74ea0(r, self, *a2, *a3, *a4, a5);
}
