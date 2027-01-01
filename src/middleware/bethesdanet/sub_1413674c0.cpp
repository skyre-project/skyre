// name: bnet::Mods::SearchContentListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af80c8, releases the kept answer and destroys the base request; class named after the one behind it, SearchContentListRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af80c8[];

extern "C" void sub_1413674c0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_SearchContentListRequest_Base_vftable);
}
