// name: bnet::Session::NewGameAccountGameCodeAuthRequest_1413ca440  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// sub_1413ca440: allocate 0x23048 bytes via DAT_143356368, then tail-call sub_141437f00(alloc, *a1, a2)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Session_GameAccountGameCodeAuthRequest_ctor(void* a, long long b, long long c);  // 141437f00

extern "C" long long sub_1413ca440(long long* a1, long long callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23048);
    return bnet_Session_GameAccountGameCodeAuthRequest_ctor(v, *a1, callback);
}
