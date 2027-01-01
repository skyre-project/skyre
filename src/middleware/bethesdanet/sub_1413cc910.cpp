// name: bnet::Entitlements::ListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b09e98, releases the kept answer and destroys the base request; class named after the one behind it, Entitlements::ListRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b09e98[];

extern "C" void sub_1413cc910(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Entitlements_ListRequest_Base_vftable);
}
