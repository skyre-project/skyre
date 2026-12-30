// name: bnet::NewWinHttpTransport_1412ee360  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
#include "global_names.h"  // global names
extern "C" long long bnet_WinHttpTransport_Create(void* ctx, void* a, unsigned long long b, unsigned long long c, long long d);  // 141343350
extern "C" void* (*DAT_143356368)(unsigned int);

// Fetches a singleton via IAT call (0x31a8) and forwards to sub_141343350 with loaded qwords.
extern "C" long long sub_1412ee360(void* ctx /* src: GUESS (low) */, unsigned long long* a2, unsigned long long* a3, long long options /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x31a8);
    return bnet_WinHttpTransport_Create(v, ctx, *a2, *a3, options);
}
