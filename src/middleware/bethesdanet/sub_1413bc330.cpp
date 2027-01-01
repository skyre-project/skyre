// name: bnet::Account::SessionValidateRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b06ea0, releases the kept answer and destroys the base request; class named after the one behind it, SessionValidateRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b06ea0[];

extern "C" void sub_1413bc330(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_SessionValidateRequest_Base_vftable);
}
