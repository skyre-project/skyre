// name: bnet::Wallet::PurchasePreviewRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01b58: destroys the object and by the flag frees it; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b01b58[];

extern "C" void* sub_1413a1aa0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_PurchasePreviewRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
