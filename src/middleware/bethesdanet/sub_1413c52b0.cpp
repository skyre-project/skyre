// name: bnet::FeatureAuthZDecisionsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b088c8, releases the kept answer and destroys the base request; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b088c8[];

extern "C" void sub_1413c52b0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_FeatureAuthZDecisionsRequest_Base_vftable);
}
