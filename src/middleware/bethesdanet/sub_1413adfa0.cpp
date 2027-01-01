// name: bnet::Account::AccountInfoRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b03ee8, releases the kept answer and destroys the base request; class named after the one behind it, AccountInfoRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b03ee8[];  // the vtable of the base class

extern "C" void sub_1413adfa0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_AccountInfoRequest_Base_vftable);
}
