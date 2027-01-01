// name: bnet::Account::ExternalServiceRetrieveAccountRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b07f28: destroys the object and by the flag frees it; class named after the one behind it, ExternalServiceRetrieveAccountRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b07f28[];

extern "C" void* sub_1413c2720(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_ExtServiceRetrieveAccountRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
