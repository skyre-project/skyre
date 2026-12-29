// name: bnet::MakeSessionTokenRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes, constructs the session request and returns it with its deleter)
// Allocates 0x23048 bytes, constructs via sub_141435180, stores result and sub_1413b0f60 into a1[0..1].
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* ClaimSessionRequest_ctor(void*, void*, void*);  // 141435180
extern "C" void bnet_DeleteSessionTokenRequest_b0f60(char* self);  // 1413b0f60

extern "C" void* sub_1413b0e20(void** a1, void** a2, void* a3) {
    void* v6 = g_bnet_ModDetails_dtor_pItem(0x23048);
    a1[0] = ClaimSessionRequest_ctor(v6, *a2, a3);
    a1[1] = (void*)bnet_DeleteSessionTokenRequest_b0f60;
    return a1;
}
