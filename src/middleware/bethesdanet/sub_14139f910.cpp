// name: bnet::Wallet::ListWalletsRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b015f8: destroys the object and by the flag frees it; class named after the one behind it, ListWalletsRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b015f8[];

extern "C" void* sub_14139f910(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_ListWalletsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
