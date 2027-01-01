// name: bnet::Wallet::PurchasePreviewRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b01b58, releases the kept answer and destroys the base request; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b01b58[];

extern "C" void sub_1413a1a00(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_PurchasePreviewRequest_Base_vftable);
}
