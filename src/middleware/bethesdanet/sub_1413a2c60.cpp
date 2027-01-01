// name: bnet::Wallet::ServerlessRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b01ef0, releases the kept answer and destroys the base request; class from base of the credit and debit requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b01ef0[];

extern "C" void sub_1413a2c60(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_ServerlessRequest_Base_vftable);
}
