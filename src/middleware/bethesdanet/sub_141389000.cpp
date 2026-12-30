// name: bnet::NewSessionRefreshRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// sub_141389000: allocate 0x23048 via allocator fn-ptr, then tail-call sub_141413ff0(alloc, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_SessionRefreshRequest_ctor(void* p, unsigned long long v, __int64 callback);  // 141413ff0

extern "C" __int64 sub_141389000(unsigned long long* sessionKey /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23048);
    return bnet_SessionRefreshRequest_ctor(v, *sessionKey, callback);
}
