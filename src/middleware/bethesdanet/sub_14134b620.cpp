// name: bnet::Mods::CollectionMediaRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af23b0, releases the kept answer and destroys the base request; class named after the one behind it, CollectionMediaRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af23b0[];

extern "C" void sub_14134b620(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_CollectionMediaRequest_Base_vftable);
}
