// name: bnet::Account::NewDeviceAuthStartRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /v1/device-auth)
// sub_14131df50: allocate 0x23040 bytes via the indirect allocator, then tail-call sub_1413ba0a0(alloc, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" __int64 bnet_Account_DeviceAuthStartRequest_ctor(void* p, unsigned long long v, __int64 ownedSlot);  // 1413ba0a0

extern "C" __int64 sub_14131df50(unsigned long long* sharedSession /* src: GUESS (medium) */, __int64 request /* src: GUESS (medium) */) {
    void* r = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040u);
    return bnet_Account_DeviceAuthStartRequest_ctor(r, *sharedSession, request);
}
