// name: bnet::Wallet::BalanceRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b00fc0: destroys the object and by the flag frees it; class named after the one behind it, BalanceRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b00fc0[];

extern "C" void* sub_14139d600(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_BalanceRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
