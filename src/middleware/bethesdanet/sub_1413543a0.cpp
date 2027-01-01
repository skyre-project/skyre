// name: bnet::Mods::BundleRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af3fe8, releases the kept answer and destroys the base request; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af3fe8[];  // the vtable of the base class

extern "C" void sub_1413543a0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_BundleRequest_Base_vftable);
}
