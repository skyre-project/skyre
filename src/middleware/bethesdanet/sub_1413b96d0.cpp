// name: bnet::Account::DeviceAuthStatusRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b06458: destroys the object and by the flag frees it; class from url /v1/device-auth with a token)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b063d0[];

extern "C" void* sub_1413b96d0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_DeviceAuthRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
