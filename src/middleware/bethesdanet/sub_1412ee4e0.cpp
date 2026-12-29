// name: bnet::NewStreamDownloadRequest  // src: GUESS (confidence: medium) (allocates 0x21ff0 bytes and constructs the request; class from its maker, sub_1412ee4e0 beside the stream request)
// sub_1412ee4e0: allocate context via IAT allocator (0x21ff0) and forward to sub_141378420 with derefed a2/a3 and flag 0.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_StreamDownloadRequest_ctor(void* ctx, __int64 a1, __int64 body, __int64 bodySize, __int64 fileWriter, __int64 callback, unsigned char flag);  // 141378420
extern "C" __int64 sub_1412ee4e0(__int64 a1, __int64* a2, __int64* a3, __int64 fileWriter /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* ctx = g_bnet_ModDetails_dtor_pItem(0x21ff0);
    return bnet_StreamDownloadRequest_ctor(ctx, a1, *a2, *a3, fileWriter, callback, 0);
}
