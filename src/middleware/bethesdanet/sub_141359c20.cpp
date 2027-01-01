// name: bnet::Mods::GetCuratedListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af5188, releases the kept answer and destroys the base request; class named after the one behind it, GetCuratedListRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5188[];

extern "C" void sub_141359c20(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetCuratedListRequest_Base_vftable);
}
