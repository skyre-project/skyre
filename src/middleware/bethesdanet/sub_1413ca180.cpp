// name: bnet::Session::NewGameAccountGameCodeAuthRequest_1413ca180  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// sub_1413ca180: allocate 0x23048 bytes, construct via sub_141437f00, set vfn slot at +8, return this.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_GameAccountGameCodeAuthRequest_ctor(void* mem, void* a, void* b);  // 141437f00
extern "C" void bnet_DeleteSessionTokenRequest_ca2c0(void** a1);  // 1413ca2c0

extern "C" void** sub_1413ca180(void** a1, void** a2, void* callback /* src: GUESS (medium) */) {
    void* v6 = (*g_bnet_ModDetails_dtor_pItem)(0x23048);
    *a1 = bnet_Session_GameAccountGameCodeAuthRequest_ctor(v6, *a2, callback);
    a1[1] = (void*)&bnet_DeleteSessionTokenRequest_ca2c0;
    return a1;
}
