// name: bnet::Wallet::BalanceRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b00fc0, releases the kept answer and destroys the base request; class named after the one behind it, BalanceRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b00fc0[];  // the vtable of the base class

extern "C" void sub_14139d560(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_BalanceRequest_Base_vftable);
}
