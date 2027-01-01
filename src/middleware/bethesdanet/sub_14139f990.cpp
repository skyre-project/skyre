// name: bnet::Wallet::ListWalletsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01680: destroys the object and by the flag frees it; class from url /wallet/user_wallets)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b015f8[];

extern "C" void* sub_14139f990(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_ListWalletsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
