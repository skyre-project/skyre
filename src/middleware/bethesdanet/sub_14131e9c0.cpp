// name: bnet::Account::NewResendVerificationRequest_14131e9c0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_14131e9c0: allocate 0x23040 bytes via indirect allocator, then tail-call sub_1413bb920(p, *a1, a2).
#include "global_names.h"  // global names
extern "C" __int64 bnet_Account_ResendVerificationRequest_ctor(void*, __int64, __int64);  // 1413bb920
extern "C" void* DAT_143356368;

extern "C" __int64 sub_14131e9c0(__int64* a1, __int64 a2) {
    void* v4 = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    return bnet_Account_ResendVerificationRequest_ctor(v4, *a1, a2);
}
