// name: bnet::NewDownloadToFileRequest_1412ee1a0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from its maker, sub_1412ee1e0)
// sub_1412ee1a0: allocate 0x23040 bytes via the global allocator pointer, then tail-call sub_141378020(p, a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_DownloadToFileRequest_ctor_78020(void*, long long, long long);  // 141378020

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412ee1a0(long long download /* src: GUESS (medium) */, long long factory /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_DownloadToFileRequest_ctor_78020(requestMem, download, factory);
}
