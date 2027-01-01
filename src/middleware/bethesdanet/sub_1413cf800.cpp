// name: bnet::Entitlements::ListCombinedRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b0a5a0, releases the kept answer and destroys the base request; class named after the one behind it, ListCombinedRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b0a5a0[];

extern "C" void sub_1413cf800(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Entitlements_ListCombinedRequest_Base_vftable);
}
