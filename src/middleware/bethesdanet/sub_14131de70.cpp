// name: bnet::Account::NewDeviceAuthStatusRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /v1/device-auth with a token)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls the indirect global allocator with 0x23040 and tail-calls sub_1413b9480(result, a1, a2).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Account_DeviceAuthStatusRequest_ctor(void* p, long long a1, long long ownedSlot);  // 1413b9480
extern "C" long long sub_14131de70(long long request /* src: GUESS (medium) */, long long session /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Account_DeviceAuthStatusRequest_ctor(memory, request, session);
}
