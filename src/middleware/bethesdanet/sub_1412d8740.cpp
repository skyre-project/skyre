// name: bnet::NewWinHttpTransport_1412d8740  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
// sub_1412d8740: allocate 0x31a8 bytes via the global allocator, then forward to sub_141343350 with the derefed a2/a3.
#include "global_names.h"  // global names
extern "C" long long bnet_WinHttpTransport_Create(void*, long long, long long, long long, long long);  // 141343350
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long sub_1412d8740(long long host /* src: GUESS (medium) */, long long* a2, long long* a3, long long options /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x31a8);
    return bnet_WinHttpTransport_Create(p, host, *a2, *a3, options);
}
