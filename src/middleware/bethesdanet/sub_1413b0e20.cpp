// name: bnet::MakeSessionTokenRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes, constructs the session request and returns it with its deleter)
// Allocates 0x23048 bytes, constructs via sub_141435180, stores result and sub_1413b0f60 into a1[0..1].
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* ClaimSessionRequest_ctor(void*, void*, void*);  // 141435180
extern "C" void bnet_DeleteSessionTokenRequest_b0f60(char* self);  // 1413b0f60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413b0e20(void** out /* src: GUESS (medium) */, void** sessionRef /* src: GUESS (medium) */, void* a3) {
    void* requestMemory = g_bnet_ModDetails_dtor_pItem(0x23048);
    out[0] = ClaimSessionRequest_ctor(requestMemory, *sessionRef, a3);
    out[1] = (void*)bnet_DeleteSessionTokenRequest_b0f60;
    return out;
}
