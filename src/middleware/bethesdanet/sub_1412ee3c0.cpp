// name: bnet::NewWinHttpTransport_1412ee3c0  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
// sub_1412ee3c0: allocate 0x31a8 bytes via indirect allocator, then forward to sub_141343350.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_WinHttpTransport_Create(void* mem, void* host, unsigned long long a2, unsigned long long a3, unsigned long long options);  // 141343350

extern "C" long long sub_1412ee3c0(void* host /* src: GUESS (medium) */, unsigned long long* a2, unsigned long long* a3, unsigned long long options /* src: GUESS (medium) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x31A8);
    return bnet_WinHttpTransport_Create(mem, host, *a2, *a3, options);
}
