// name: bnet::Mods::SearchCuratedListsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af87f8, releases the kept answer and destroys the base request; class named after the one behind it, SearchCuratedListsRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af87f8[];

extern "C" void sub_14136a030(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_SearchCuratedListsRequest_Base_vftable);
}
