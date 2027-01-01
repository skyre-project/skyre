// name: bnet::Entitlements::ConsumeRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b0a968, releases the kept answer and destroys the base request; class named after the one behind it, ConsumeRequest)
// The destructor: lets go of the callback that nobody has taken and of the texts of the request.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141b0a968[];  // the vtable of the base class

extern "C" void sub_1413d0e00(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Entitlements_ConsumeRequest_Base_vftable);
}
