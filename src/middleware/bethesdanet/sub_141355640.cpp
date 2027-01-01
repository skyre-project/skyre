// name: bnet::Mods::LookupCollectionRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af4328, releases the kept answer and destroys the base request; class named after the one behind it, LookupCollectionRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af4328[];

extern "C" void sub_141355640(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_LookupCollectionRequest_Base_vftable);
}
