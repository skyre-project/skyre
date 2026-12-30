// name: bnet::Session::NewGameCodeAuthRequest_1413b2230  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// sub_1413b2230: allocate 0x23048 bytes via IAT pointer, init object via sub_1414354e0, store vtable-like fn ptr at +8.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_GameCodeAuthRequest_ctor(void*, void*, void*);  // 1414354e0
extern "C" void bnet_DeleteSessionTokenRequest_b2370(char* self);  // 1413b2370

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413b2230(void** out /* src: GUESS (medium) */, void** sessionRef /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* requestMemory = g_bnet_ModDetails_dtor_pItem(0x23048);
    *out = bnet_Session_GameCodeAuthRequest_ctor(requestMemory, *sessionRef, callback);
    out[1] = (void*)bnet_DeleteSessionTokenRequest_b2370;
    return out;
}
