// name: bnet::NewStreamRequest_1412ee230  // src: GUESS (confidence: medium) (allocates 0x11f0 bytes and constructs the request; class as in its named functions)
// sub_1412ee230: allocate 0x11f0 bytes via the global allocator pointer, then forward to sub_141374f40.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_StreamRequest_ctor(void* mem, __int64 a1, __int64 a2, __int64 a3, __int64 a4);  // 141374f40

extern "C" __int64 sub_1412ee230(__int64 a1, __int64* a2, __int64* a3, __int64 a4) {
    void* m = g_bnet_ModDetails_dtor_pItem(0x11F0);
    return bnet_StreamRequest_ctor(m, a1, *a2, *a3, a4);
}
