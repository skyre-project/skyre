// name: bnet::NewRequest_0x23048  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the session request)
// Allocates 0x23048 bytes via the global allocator pointer, then tail-calls sub_141435180(block, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long ClaimSessionRequest_ctor(void* p, unsigned long long v, long long a2);  // 141435180

extern "C" long long sub_1413b10e0(unsigned long long* sessionKey /* src: GUESS (medium) */, long long a2) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23048);
    return ClaimSessionRequest_ctor(v, *sessionKey, a2);
}
