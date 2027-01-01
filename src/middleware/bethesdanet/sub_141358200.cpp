// name: bnet::Mods::GetMinimalContentRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af4d10, releases the kept answer and destroys the base request; class named after the one behind it, GetMinimalContentRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af4d10[];

extern "C" void sub_141358200(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetMinimalContentRequest_Base_vftable);
}
