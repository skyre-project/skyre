// name: bnet::NewSessionResumeRequest_141389040  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" long long bnet_SessionResumeRequest_ctor(void* a, long long b, long long c);  // 141414190
extern "C" long long sub_141389040(long long* sessionKey /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* v = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23048);
    return bnet_SessionResumeRequest_ctor(v, *sessionKey, callback);
}
