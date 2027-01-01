// name: bnet::Account::AccountLinkingRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b03a58: destroys the object and by the flag frees it; class named after the one behind it, AccountLinkingRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b03a58[];

extern "C" void* sub_1413ad090(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_AccountLinkingRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
