// name: bnet::Account::ExternalServiceRetrieveAccountRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b07fb0: destroys the object and by the flag frees it; class from the error texts of its answer handler)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b07f28[];

extern "C" void* sub_1413c27a0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_ExtServiceRetrieveAccountRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
