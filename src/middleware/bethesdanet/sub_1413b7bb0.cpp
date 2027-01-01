// name: bnet::Account::CheckDisplayNameRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b05cc0, releases the kept answer and destroys the base request; class named after the one behind it, CheckDisplayNameRequest)
// The destructor: lets go of the callback that nobody has taken and of the texts of the request.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141b05cc0[];  // the vtable of the base class

extern "C" void sub_1413b7bb0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_CheckDisplayNameRequest_Base_vftable);
}
