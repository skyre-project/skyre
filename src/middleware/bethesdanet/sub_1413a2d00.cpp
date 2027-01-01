// name: bnet::Wallet::ServerlessRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01ef0: destroys the object and by the flag frees it; class from base of the credit and debit requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b01ef0[];

extern "C" void* sub_1413a2d00(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_ServerlessRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
