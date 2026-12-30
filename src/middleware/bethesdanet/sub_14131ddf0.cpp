// name: bnet::Account::NewCheckDisplayNameRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /accounts/check_display)
// sub_14131ddf0: allocate 0x23040 bytes via indirect allocator, then tail-call sub_1413b7a50(p, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Account_CheckDisplayNameRequest_ctor(void* p, __int64 v, __int64 ownedSlot);  // 1413b7a50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14131ddf0(__int64* sharedSession /* src: GUESS (medium) */, __int64 request /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Account_CheckDisplayNameRequest_ctor(requestMem, *sharedSession, request);
}
