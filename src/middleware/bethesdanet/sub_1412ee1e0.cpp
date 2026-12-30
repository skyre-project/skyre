// name: bnet::NewDownloadToFileRequest_1412ee1e0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from its maker, sub_1412ee1e0)
// sub_1412ee1e0: allocates 0x23040 bytes via the IAT allocator, then tail-calls sub_141378090(alloc, a1, a2, a3, a5, a6).
#include "global_names.h"  // global names
extern "C" long long bnet_DownloadToFileRequest_ctor_78090(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5);  // 141378090
extern "C" void* (*DAT_143356368)(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412ee1e0(void* download /* src: GUESS (medium) */, void* a2, void* callback /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void* progressCallback /* src: GUESS (medium) */, void* a6) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_DownloadToFileRequest_ctor_78090(requestMem, download, a2, callback, progressCallback, a6);
}
