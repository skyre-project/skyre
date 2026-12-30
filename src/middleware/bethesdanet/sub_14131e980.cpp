// name: bnet::Account::NewResendVerificationRequest_14131e980  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_14131e980: allocate 0x23040 bytes via IAT allocator, then tail-call sub_1413bb920(p, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Account_ResendVerificationRequest_ctor(void*, void*, long long);  // 1413bb920

extern "C" long long sub_14131e980(void* sharedSession /* src: GUESS (medium) */, long long request /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Account_ResendVerificationRequest_ctor(v, *(void**)sharedSession, request);
}
