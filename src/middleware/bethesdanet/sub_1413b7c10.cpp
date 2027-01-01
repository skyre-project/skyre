// name: bnet::Account::CheckDisplayNameRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b05cc0: destroys the object and by the flag frees it; class named after the one behind it, CheckDisplayNameRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b05cc0[];

extern "C" void* sub_1413b7c10(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_CheckDisplayNameRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
