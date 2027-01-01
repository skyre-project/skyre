// name: bnet::Account::AccountLinkingRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b03a58, releases the kept answer and destroys the base request; class named after the one behind it, AccountLinkingRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b03a58[];

extern "C" void sub_1413acff0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_AccountLinkingRequest_Base_vftable);
}
